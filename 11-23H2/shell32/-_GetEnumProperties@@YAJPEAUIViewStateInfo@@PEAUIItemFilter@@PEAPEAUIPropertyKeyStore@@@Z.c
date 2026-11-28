/*
 * XREFs of ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18057F88C
 * Callers:
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18057F7C8 (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z @ 0x18057AA6C (-EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z.c)
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x18057B68C (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _GetEnumProperties(struct IViewStateInfo *a1, struct IItemFilter *a2, struct IPropertyKeyStore **a3)
{
  int KeysFromItemFilter; // ebx
  unsigned int v7; // edi
  struct IPropertyKeyStore *v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-30h] BYREF
  struct _tagpropertykey rguid1; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  KeysFromItemFilter = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v9);
  if ( KeysFromItemFilter >= 0 )
  {
    KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IViewStateInfo *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                           a1,
                           1LL,
                           &GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779,
                           &v10);
    if ( KeysFromItemFilter >= 0 )
    {
      KeysFromItemFilter = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v11);
      if ( KeysFromItemFilter >= 0 )
      {
        v7 = 0;
        do
        {
          if ( v7 >= v11 )
            break;
          KeysFromItemFilter = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v10 + 32LL))(
                                 v10,
                                 0LL,
                                 &rguid1);
          if ( KeysFromItemFilter >= 0 )
            KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)v9 + 40LL))(
                                   v9,
                                   &rguid1);
          ++v7;
        }
        while ( KeysFromItemFilter >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( KeysFromItemFilter >= 0 )
      {
        KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IViewStateInfo *, struct _tagpropertykey *))(*(_QWORD *)a1 + 24LL))(
                               a1,
                               &rguid1);
        if ( KeysFromItemFilter >= 0 )
        {
          if ( !rguid1.pid && IsEqualGUID(&rguid1.fmtid, &PKEY_Null.fmtid)
            || (KeysFromItemFilter = EnsureKeyInKeyStore(v9, &rguid1), KeysFromItemFilter >= 0) )
          {
            KeysFromItemFilter = GetKeysFromItemFilter(a2, v9);
            if ( KeysFromItemFilter >= 0 )
              KeysFromItemFilter = (**(__int64 (__fastcall ***)(struct IPropertyKeyStore *, GUID *, struct IPropertyKeyStore **))v9)(
                                     v9,
                                     &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                     a3);
          }
        }
      }
    }
    (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)KeysFromItemFilter;
}
