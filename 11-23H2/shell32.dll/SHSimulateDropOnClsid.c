/*
 * XREFs of SHSimulateDropOnClsid
 * Callers:
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHSimulateDropOnClsid(
        struct _GUID *a1,
        unsigned int a2,
        struct IUnknown *a3,
        struct IDataObject *a4)
{
  int Instance; // ebx
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF

  Instance = _SHCoCreateInstance(a1, 0LL, 0x17u, 1, a2, &GUID_00000122_0000_0000_c000_000000000046, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    Instance = SHSimulateDropWithSite(punk, a4, 0, 0LL, 0LL, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Instance;
}
