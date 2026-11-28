/*
 * XREFs of ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180010A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801AB93C (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetElevatedZOrder(CompactOverlayPositioner *this, int a2)
{
  _QWORD *v3; // r14
  _QWORD *i; // rbx
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 113) = a2 != 0;
  v3 = (_QWORD *)*((_QWORD *)this + 8);
  for ( i = (_QWORD *)*v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
      return 0LL;
    v13 = 0LL;
    v6 = i[2];
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
    v8 = v7(v6, &v13);
    v9 = v8;
    if ( v8 < 0 )
      break;
    v11 = 0;
    v8 = CompactOverlayPositioner::ApplyStyleToView((char *)this - 88, v13, i[2], 4LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 527LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
  }
  v10 = 526LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v8,
    v11);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
  return v9;
}
