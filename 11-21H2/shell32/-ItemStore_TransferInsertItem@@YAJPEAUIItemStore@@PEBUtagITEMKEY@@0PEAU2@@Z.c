/*
 * XREFs of ?ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z @ 0x18040D960
 * Callers:
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x1804E4530 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x1800EC760 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ItemStore_TransferInsertItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IItemStore *a3,
        struct tagITEMKEY *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp-48h] BYREF
  __int64 v11; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+60h] [rbp-38h] BYREF

  v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, unsigned int *))(*(_QWORD *)a1 + 40LL))(
           a1,
           a2,
           &v12);
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(struct IItemStore *, _QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
        a1,
        0LL,
        a2,
        0LL,
        0LL,
        0,
        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
        &v10);
      v8 = (*(__int64 (__fastcall **)(struct IItemStore *, __int64, _QWORD, __int64, struct tagITEMKEY *))(*(_QWORD *)a3 + 104LL))(
             a3,
             v11,
             v12,
             v10,
             a4);
      SafeRelease<IPropertyStore>(&v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
