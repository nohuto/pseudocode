/*
 * XREFs of ?InternalResumeRT@CExtractThumbnailTask@@UEAAJXZ @ 0x1803E0EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExtractThumbnailTask::InternalResumeRT(CExtractThumbnailTask *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  LPARAM lParam; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 9), &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPARAM *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *((_QWORD *)this + 10),
           0LL,
           &lParam);
    if ( v2 >= 0 )
    {
      v3 = (void *)lParam;
      if ( !PostMessageW(*((HWND *)this + 11), *((_DWORD *)this + 24), *((_QWORD *)this + 13), lParam) )
        DeleteObject(v3);
      v2 = 0;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v2;
}
