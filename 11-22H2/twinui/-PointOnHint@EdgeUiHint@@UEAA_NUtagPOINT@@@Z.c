/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x18021ED20
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x18021ECA8 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036CD0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, POINT a2, char a3, __int64 a4)
{
  bool v6; // di
  __int64 v7; // rcx
  HWND v8; // rcx
  HRESULT v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  int nNumerator; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v15[4]; // [rsp+2Ch] [rbp-44h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v6 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = *((_QWORD *)this + 7);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, POINT))(*(_QWORD *)v7 + 56LL))(v7, a2);
  v8 = (HWND)*((_QWORD *)this + 3);
  if ( !v8 )
    return v6;
  if ( *((_DWORD *)this + 13) == 1 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    v9 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut);
    v10 = retaddr;
    if ( v9 >= 0 )
    {
      v17 = 0LL;
      Rect = 0LL;
      v9 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v17);
      v10 = retaddr;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(void *, tagRECT *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &Rect);
        v10 = retaddr;
        if ( v9 >= 0 )
        {
          rc = Rect;
          if ( (*(int (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &nNumerator, v15) < 0 )
            rc.bottom = DWORD1(v17) + 32 * *((_DWORD *)this + 12) / 100;
          else
            rc.bottom = DWORD1(v17) + MulDiv(32, nNumerator, 96);
          v6 = PtInRect(&rc, a2);
          goto LABEL_15;
        }
      }
      v11 = 306LL;
    }
    else
    {
      v11 = 302LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v10,
      (void *)v11,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
      (const char *)(unsigned int)v9);
LABEL_15:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    return v6;
  }
  if ( GetWindowRect(v8, &Rect)
    && InflateRect(&Rect, 30 * *((_DWORD *)this + 12) / 100, 30 * *((_DWORD *)this + 12) / 100) )
  {
    return PtInRect(&Rect, a2);
  }
  else
  {
    return WindowFromPoint(a2) == *((HWND *)this + 3);
  }
}
