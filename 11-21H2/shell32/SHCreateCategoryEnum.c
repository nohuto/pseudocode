/*
 * XREFs of SHCreateCategoryEnum @ 0x1802FDF00
 * Callers:
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x1804E46BC (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CCategoryEnum_CreateInstance @ 0x1802FDE70 (CCategoryEnum_CreateInstance.c)
 */

__int64 __fastcall SHCreateCategoryEnum(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        IUnknown *a9,
        __int64 a10,
        _QWORD *a11)
{
  int Instance; // ebx
  IUnknown *punk; // [rsp+58h] [rbp-60h] BYREF

  *a11 = 0LL;
  Instance = CCategoryEnum_CreateInstance(0LL, &GUID_46187751_37c4_4bd0_be08_7f954c2fd0d0, (void **)&punk);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(punk, a9);
    Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64, __int64, int, int, int, int, __int64))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 a1,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
    IUnknown_SetSite(punk, 0LL);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(punk, a10, a11);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Instance;
}
