/*
 * XREFs of ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z
 * Callers:
 *     ?IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z
 * Callees:
 *     ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z
 *     ?Next@CCicCategory@@QEAAJPEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetTipCategory(unsigned __int16 *a1, const struct _GUID *a2, struct _GUID *a3)
{
  CCicCategory *v5; // rsi
  unsigned __int16 *v6; // rcx
  CCicCategory *v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  struct _GUID v10; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = GUID_NULL;
  v5 = EnsureCicCategory(a1, &GUID_TFCAT_CATEGORY_OF_TIP);
  if ( v5 )
  {
    v11 = 0LL;
    while ( !(unsigned int)CCicCategory::Next(v5, &v11) )
    {
      v7 = EnsureCicCategory(v6, &v11);
      if ( v7 )
      {
        v10 = 0LL;
        while ( !(unsigned int)CCicCategory::Next(v7, &v10) )
        {
          v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v10.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v10.Data1 )
          {
            v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)v10.Data4;
          }
          if ( !v8 )
          {
            result = 1LL;
            *a3 = v11;
            return result;
          }
        }
      }
    }
  }
  return 0LL;
}
