/*
 * XREFs of ?ItemStore_MarkPropertyCacheDirty@@YAXPEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x180492718
 * Callers:
 *     ?ItemStore_TransferUpdateItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIItemStoreOwner@@1@Z @ 0x180492970 (-ItemStore_TransferUpdateItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIItemStoreOwner@@1@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x180580E7C (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ItemStore_MarkPropertyCacheDirty(struct IItemStore *a1, const struct tagITEMKEY *a2)
{
  unsigned int i; // ebx
  __int64 v3; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v4; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v5[24]; // [rsp+60h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(struct IItemStore *, _QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
         a1,
         0LL,
         a2,
         0LL,
         0LL,
         0,
         &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v4) >= 0 )
    {
      for ( i = 0; i < v4; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 32LL))(v3, i, v5) >= 0 )
          (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, __int64))(*(_QWORD *)v3 + 88LL))(v3, v5, 0LL, 2LL);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
