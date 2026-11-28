/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___ @ 0x1800A24B0
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e835db1da15a28494ad629f54f3b3745___ @ 0x1800A23E0 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e835db1da15a28494ad629f54f3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180081D00 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180081F80 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180092FF8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 *     _lambda_e835db1da15a28494ad629f54f3b3745_::operator() @ 0x1800A2604 (_lambda_e835db1da15a28494ad629f54f3b3745_--operator().c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-29h] BYREF
  __int64 v10; // [rsp+28h] [rbp-21h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-19h] BYREF
  __int64 v12[2]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v13; // [rsp+48h] [rbp-1h] BYREF
  unsigned int v14; // [rsp+50h] [rbp+7h]
  __int64 v15; // [rsp+58h] [rbp+Fh] BYREF
  unsigned int v16; // [rsp+60h] [rbp+17h] BYREF
  __int64 v17[2]; // [rsp+68h] [rbp+1Fh] BYREF
  RECT rcSrc1; // [rsp+78h] [rbp+2Fh] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    (__int64)&v13,
    a2);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    &v11,
    &v13,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    &v16,
    &v13,
    v14);
  while ( v11 != v16 || v12[1] != v17[1] )
  {
    v5 = v12[0];
    v10 = v12[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v9);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEA,
        (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_21:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
      break;
    }
    if ( !v9 )
      goto LABEL_21;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1BB,
        (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v7);
    }
    else if ( v15 == **(_QWORD **)a3 )
    {
      goto LABEL_9;
    }
    rcSrc1 = 0LL;
    rcDst = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v5 + 72LL))(v5, &rcSrc1);
    if ( v8 >= 0 )
    {
      if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a3 + 16))
        && rcDst.left == rcSrc1.left
        && rcDst.top == rcSrc1.top
        && rcDst.right == rcSrc1.right
        && rcDst.bottom == rcSrc1.bottom )
      {
LABEL_9:
        lambda_e835db1da15a28494ad629f54f3b3745_::operator()(*(_QWORD *)(a3 + 8), v5);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C3,
        (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
    ++v11;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v11);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v17);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v12);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
}
