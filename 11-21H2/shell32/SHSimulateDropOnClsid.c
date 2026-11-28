/*
 * XREFs of SHSimulateDropOnClsid @ 0x180263CE0
 * Callers:
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1802B8C24 (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803CE1E0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z @ 0x18025AB74 (-SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall SHSimulateDropOnClsid(
        struct _GUID *a1,
        unsigned int a2,
        struct IUnknown *a3,
        struct IDataObject *a4)
{
  int Instance; // ebx
  const struct _POINTL *v7; // r9
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF

  Instance = _SHCoCreateInstance(a1, 0LL, 0x17u, 1, a2, &GUID_00000122_0000_0000_c000_000000000046, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    Instance = SHSimulateDropWithSite(punk, a4, 0, v7, 0LL, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Instance;
}
