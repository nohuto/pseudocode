/*
 * XREFs of ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1805C9B28
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x1805C8780 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SetThreadIL @ 0x18068A600 (SetThreadIL.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewerWindow(CRichPreviewBackgroundThreadData *this)
{
  HANDLE CurrentThread; // rax
  HRESULT Instance; // ebx
  HWND hWndChild; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  if ( ImpersonateSelf(SecurityImpersonation) )
  {
    CurrentThread = GetCurrentThread();
    Instance = SetThreadIL(CurrentThread);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_PreviewWindowCreator,
                   0LL,
                   0x100004u,
                   &GUID_00000114_0000_0000_c000_000000000046,
                   (LPVOID *)this + 5);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 5) + 24LL))(
                     *((_QWORD *)this + 5),
                     &hWndChild);
        if ( Instance >= 0 )
        {
          if ( GetClientRect(*((HWND *)this + 4), &Rect) && SetParent(hWndChild, *((HWND *)this + 4)) )
          {
            MoveWindow(hWndChild, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 1);
            ShowWindow(hWndChild, 5);
            Instance = 0;
            *((_QWORD *)this + 6) = hWndChild;
          }
          else
          {
            Instance = ResultFromKnownLastError();
          }
        }
      }
    }
    RevertToSelf();
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Instance;
}
