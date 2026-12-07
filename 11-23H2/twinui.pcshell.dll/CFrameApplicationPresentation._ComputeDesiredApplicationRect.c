/*
 * XREFs of ?_ComputeDesiredApplicationRect@CFrameApplicationPresentation@@AEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callees:
 *     ?_ComputePillarBoxedApplicationRect@CFrameApplicationPresentation@@AEAA?AUtagRECT@@U2@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFrameApplicationPresentation::_ComputeDesiredApplicationRect(HWND *this, LPRECT lprc)
{
  signed int Error; // edi
  struct tagRECT v6; // [rsp+20h] [rbp-50h] BYREF
  struct tagRECT v7; // [rsp+30h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v9[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  SetRectEmpty(lprc);
  if ( *((_DWORD *)this + 14) != 2 )
  {
    if ( GetClientRect(this[16], &Rect) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        return (unsigned int)Error;
      }
    }
    if ( *((_BYTE *)this + 53) )
    {
      v6 = Rect;
      Rect = *CFrameApplicationPresentation::_ComputePillarBoxedApplicationRect(
                (CFrameApplicationPresentation *)this,
                &v7,
                &v6);
    }
    (*(void (__fastcall **)(HWND, _DWORD *))(*(_QWORD *)this[15] + 120LL))(this[15], v9);
    Rect.left += v9[0];
    Rect.top += v9[1];
    Rect.right -= v9[2];
    Rect.bottom -= v9[3];
    *lprc = Rect;
    return (unsigned int)Error;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1083LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
    (const char *)0x8007139FLL);
  return 2147947423LL;
}
