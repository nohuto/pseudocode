/*
 * XREFs of ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z
 * Callees:
 *     ?EnsureKeyInKeyStore@@YAJPEAUIPropertyKeyStore@@AEBU_tagpropertykey@@@Z
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall _GetEnumProperties(struct IViewStateInfo *a1, struct IItemFilter *a2, struct IPropertyKeyStore **a3)
{
  int KeysFromItemFilter; // ebx
  unsigned int v7; // edi
  struct IPropertyKeyStore *v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-30h] BYREF
  struct _tagpropertykey v12; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  KeysFromItemFilter = PSCreatePropertyKeyStore(
                         0LL,
                         0LL,
                         (__int64)&GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                         (__int64)&v9);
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
          {
            break;
          }
          KeysFromItemFilter = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v10 + 32LL))(
                                 v10,
                                 0LL,
                                 &v12);
          if ( KeysFromItemFilter >= 0 )
          {
            KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)v9 + 40LL))(
                                   v9,
                                   &v12);
          }
          ++v7;
        }
        while ( KeysFromItemFilter >= 0 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( KeysFromItemFilter >= 0 )
      {
        KeysFromItemFilter = (*(__int64 (__fastcall **)(struct IViewStateInfo *, struct _tagpropertykey *))(*(_QWORD *)a1 + 24LL))(
                               a1,
                               &v12);
        if ( KeysFromItemFilter >= 0 )
        {
          if ( !v12.pid && IsEqualGUID(&v12, &PKEY_Null)
            || (KeysFromItemFilter = EnsureKeyInKeyStore(v9, &v12), KeysFromItemFilter >= 0) )
          {
            KeysFromItemFilter = GetKeysFromItemFilter(a2, v9);
            if ( KeysFromItemFilter >= 0 )
            {
              KeysFromItemFilter = (**(__int64 (__fastcall ***)(struct IPropertyKeyStore *, GUID *, struct IPropertyKeyStore **))v9)(
                                     v9,
                                     &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                     a3);
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)KeysFromItemFilter;
}
