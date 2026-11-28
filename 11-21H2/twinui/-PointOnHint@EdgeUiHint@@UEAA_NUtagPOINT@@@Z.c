/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x180204150
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1802040D4 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLegacyTitlebarHeightTextScaled@@YAHXZ @ 0x1800E58F6 (-GetLegacyTitlebarHeightTextScaled@@YAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RespectMakeTextBigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E598C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RespectMakeTextBigger@@@details@wil@@QEAA.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, POINT a2)
{
  bool v4; // si
  HWND v5; // rcx
  HRESULT v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  int nNumerator; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v15[4]; // [rsp+2Ch] [rbp-44h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v4 = 0;
  v5 = (HWND)*((_QWORD *)this + 3);
  if ( v5 )
  {
    if ( *((_DWORD *)this + 13) == 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(
             *((IUnknown **)this - 1),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &ppvOut);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
        v17 = 0LL;
        Rect = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v17);
        v7 = retaddr;
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, tagRECT *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &Rect);
          v7 = retaddr;
          if ( v6 >= 0 )
          {
            rc = Rect;
            if ( (*(int (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &nNumerator, v15) < 0 )
            {
              rc.bottom = DWORD1(v17) + (int)(*((_DWORD *)this + 12) * GetLegacyTitlebarHeightTextScaled()) / 100;
            }
            else
            {
              v9 = MulDiv(32, nNumerator, 96);
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_RespectMakeTextBigger>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_RespectMakeTextBigger>::GetImpl'::`2'::impl,
                0,
                v10,
                v11);
              rc.bottom = v9 + DWORD1(v17);
            }
            v4 = PtInRect(&rc, a2);
            goto LABEL_13;
          }
        }
        v8 = 252LL;
      }
      else
      {
        v8 = 248LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v7,
        (void *)v8,
        (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)v6);
LABEL_13:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      return v4;
    }
    if ( GetWindowRect(v5, &Rect)
      && InflateRect(&Rect, 30 * *((_DWORD *)this + 12) / 100, 30 * *((_DWORD *)this + 12) / 100) )
    {
      return PtInRect(&Rect, a2);
    }
    else
    {
      return WindowFromPoint(a2) == *((HWND *)this + 3);
    }
  }
  return v4;
}
