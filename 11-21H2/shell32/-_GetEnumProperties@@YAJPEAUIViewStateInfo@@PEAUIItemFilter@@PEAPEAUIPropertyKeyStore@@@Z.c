/*
 * XREFs of ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x1804E5504
 * Callers:
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x1804E5440 (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z @ 0x1804E1904 (-EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z.c)
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x1804E1F4C (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _GetEnumProperties(struct IViewStateInfo *a1, struct IItemFilter *a2, struct IPropertyKeyStore **a3)
{
  int KeysFromItemFilter; // ebx
  unsigned int v7; // edi
  __int64 v8; // rax
  struct IPropertyKeyStore *v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  struct _tagpropertykey v13; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  KeysFromItemFilter = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v10);
  if ( KeysFromItemFilter >= 0 )
  {
    KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IViewStateInfo *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                           a1,
                           1LL,
                           &GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779,
                           &v11);
    if ( KeysFromItemFilter >= 0 )
    {
      KeysFromItemFilter = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v12);
      if ( KeysFromItemFilter >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v12 )
            break;
          KeysFromItemFilter = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v11 + 32LL))(
                                 v11,
                                 0LL,
                                 &v13);
          if ( KeysFromItemFilter >= 0 )
            KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)v10 + 40LL))(
                                   v10,
                                   &v13);
          ++v7;
        }
        while ( KeysFromItemFilter >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( KeysFromItemFilter >= 0 )
      {
        KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IViewStateInfo *, struct _tagpropertykey *))(*(_QWORD *)a1 + 24LL))(
                               a1,
                               &v13);
        if ( KeysFromItemFilter >= 0 )
        {
          if ( !v13.pid )
          {
            v8 = *(_QWORD *)&v13.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( *(_QWORD *)&v13.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              v8 = *(_QWORD *)v13.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( !v8 )
              goto LABEL_16;
          }
          KeysFromItemFilter = EnsureKeyInKeyStore(v10, &v13);
          if ( KeysFromItemFilter >= 0 )
          {
LABEL_16:
            KeysFromItemFilter = GetKeysFromItemFilter(a2, v10);
            if ( KeysFromItemFilter >= 0 )
              KeysFromItemFilter = (**(__int64 (__fastcall ***)(struct IPropertyKeyStore *, GUID *, struct IPropertyKeyStore **))v10)(
                                     v10,
                                     &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                     a3);
          }
        }
      }
    }
    (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)KeysFromItemFilter;
}
