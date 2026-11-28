/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180053810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(char *, const struct _GUID *, void **); // rdi
  __int64 (__fastcall *v10)(char *, const struct _GUID *, void **); // rbx
  IUnknown *punk[5]; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_IImmersiveMonitorService.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_IImmersiveMonitorService.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_IImmersiveMonitorService.SubAuthority;
  if ( !v7 )
    return (**(this - 9))((char *)this - 72, a3, a4);
  v9 = this - 5;
  punk[0] = 0LL;
  v10 = (*(this - 5))[4];
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  v10((char *)v9, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  LODWORD(v10) = IUnknown_QueryService(punk[0], a2, a3, a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  return (unsigned int)v10;
}
