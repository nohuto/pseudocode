/*
 * XREFs of ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180076484
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x1801D5592 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x180582104 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::_AppendItem(HDSA *this, HKEY a2, HKEY *a3)
{
  unsigned int v6; // edi
  int v7; // esi
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(HDSA, __int64, char *, GUID *, HKEY *))(*(_QWORD *)this[1] + 64LL))(
         this[1],
         35651598LL,
         (char *)a3 + 16,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         a3) >= 0
    && (**(__int64 (__fastcall ***)(HKEY, GUID *, __int64 *))*a3)(*a3, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v10) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
           v10,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v9 + 32LL))(v9, 131097LL, (char *)a3 + 8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v7 >= 0 )
    {
      if ( (int)GetRegDataDrivenCommandWithAssociation(
                  this[2],
                  *a3,
                  a2,
                  a3 + 2,
                  &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                  a3 + 18) >= 0 )
      {
        if ( DSA_InsertItem(*this, 0x7FFFFFFF, a3) >= 0 )
          return 1;
        (*(void (__fastcall **)(HKEY))(*(_QWORD *)a3[18] + 16LL))(a3[18]);
      }
      RegCloseKey(a3[1]);
      a3[1] = 0LL;
    }
  }
  return v6;
}
