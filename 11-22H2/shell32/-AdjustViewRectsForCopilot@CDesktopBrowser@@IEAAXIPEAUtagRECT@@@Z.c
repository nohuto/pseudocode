/*
 * XREFs of ?AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x18014744C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x18007D8E4 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800B6410 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010D840 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AdjustForCopilot@AEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAJ0$$QEAJ1@Z @ 0x1801464A4 (--$AdjustForCopilot@AEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAJ0$$QEAJ1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix@@@details@wil@@QEAA_NXZ @ 0x180149460 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix@@@deta.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::AdjustViewRectsForCopilot(CDesktopBrowser *this, unsigned int a2, struct tagRECT *a3)
{
  int (__fastcall ***v6)(_QWORD, GUID *, POINT *); // r14
  int (__fastcall *v7)(_QWORD, GUID *, POINT *); // rbx
  unsigned int v8; // ebx
  HMONITOR *v9; // rdi
  unsigned int v10; // ebx
  HMONITOR *v11; // rdi
  int v12; // [rsp+20h] [rbp-40h] BYREF
  POINT pt; // [rsp+28h] [rbp-38h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-30h] BYREF
  POINT v15; // [rsp+40h] [rbp-20h] BYREF
  RECT rc; // [rsp+48h] [rbp-18h] BYREF

  rcSrc2 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix>::GetImpl'::`2'::impl) )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, POINT *))*((_QWORD *)this + 92);
    if ( v6 )
    {
      v15 = 0LL;
      v7 = **v6;
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&v15);
      if ( v7(v6, &GUID_a856b5df_3bd9_4b04_b79e_35913a4997ab, &v15) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(POINT, RECT *))(**(_QWORD **)&v15 + 24LL))(v15, &rcSrc2) )
        {
          v12 = rcSrc2.bottom - rcSrc2.top;
          pt.x = rcSrc2.right - rcSrc2.left;
          DesktopIconLayoutTelemetry::AdjustForCopilot<long &,long &,long,long>(
            &rcSrc2.left,
            &rcSrc2.top,
            (int *)&pt,
            &v12);
          v8 = 0;
          if ( a2 )
          {
            v9 = (HMONITOR *)((char *)this + 304);
            do
            {
              if ( (unsigned int)GetMonitorRects(*v9, &rc, 0) )
              {
                pt = *(POINT *)&rcSrc2.left;
                if ( PtInRect(&rc, *(POINT *)&rcSrc2.left) )
                  UnionRect(&a3[v8], &a3[v8], &rcSrc2);
              }
              ++v8;
              ++v9;
            }
            while ( v8 < a2 );
          }
        }
      }
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&v15);
    }
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, RECT *))(**((_QWORD **)this + 92) + 56LL))(
              *((_QWORD *)this + 92),
              &rcSrc2) )
  {
    pt.x = rcSrc2.bottom - rcSrc2.top;
    v12 = rcSrc2.right - rcSrc2.left;
    DesktopIconLayoutTelemetry::AdjustForCopilot<long &,long &,long,long>(&rcSrc2.left, &rcSrc2.top, &v12, (int *)&pt);
    v10 = 0;
    if ( a2 )
    {
      v11 = (HMONITOR *)((char *)this + 304);
      do
      {
        if ( (unsigned int)GetMonitorRects(*v11, &rc, 0) )
        {
          v15 = *(POINT *)&rcSrc2.left;
          if ( PtInRect(&rc, *(POINT *)&rcSrc2.left) )
            UnionRect(&a3[v10], &a3[v10], &rcSrc2);
        }
        ++v10;
        ++v11;
      }
      while ( v10 < a2 );
    }
  }
}
