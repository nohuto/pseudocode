/*
 * XREFs of ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D8C70
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DBD90 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x180255958 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     CAlphaCategorizer_Create @ 0x1802DD618 (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x1802DDA30 (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x1802DDB54 (CMultiValueCategorizer_Create.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x1802DDC30 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CPercentCategorizer_CreateInstanceEx @ 0x1802DDD3C (CPercentCategorizer_CreateInstanceEx.c)
 *     CRatingsCategorizer_CreateInstance @ 0x1802DDE20 (CRatingsCategorizer_CreateInstance.c)
 *     CStorageProviderStatusCategorizer_CreateInstance @ 0x1802DDFA8 (CStorageProviderStatusCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x1802DE0C0 (CTypeListCategorizer_CreateInstance.c)
 *     CWeekCategorizer_Create @ 0x1802DE17C (CWeekCategorizer_Create.c)
 */

__int64 __fastcall GetCategorizerForPropertyKey(
        struct _tagpropertykey *a1,
        int a2,
        struct IUnknown *a3,
        struct _GUID *a4,
        void **a5)
{
  DWORD pid; // r8d
  int v10; // ebx
  int Instance; // eax
  void *ppv; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)IsMultiValueProperty(a1) )
    return (unsigned int)CMultiValueCategorizer_Create(a1);
  pid = a1->pid;
  if ( pid == 9 && IsEqualGUID(&a1->fmtid, &PKEY_PerceivedType.fmtid) )
    return (unsigned int)CPerceivedTypeCategorizer_CreateInstance(a1, a4, a5);
  if ( pid == 17 && IsEqualGUID(&a1->fmtid, &PKEY_Week) )
    return (unsigned int)CWeekCategorizer_Create(a4, a5);
  if ( pid == 9 )
  {
    if ( IsEqualGUID(&a1->fmtid, &PKEY_Rating.fmtid) )
      return (unsigned int)CRatingsCategorizer_CreateInstance(0LL, a4, a5);
  }
  else if ( pid == 2 && IsEqualGUID(&a1->fmtid, &PKEY_StorageProviderUIStatus) )
  {
    return (unsigned int)CStorageProviderStatusCategorizer_CreateInstance(a1);
  }
  if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  v10 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v14);
  if ( v10 >= 0 )
  {
    if ( !v14 )
      goto LABEL_24;
    if ( v14 != 1 )
    {
      if ( v14 == 2 )
        goto LABEL_31;
      if ( v14 != 3 )
      {
        switch ( v14 )
        {
          case 4:
            goto LABEL_31;
          case 5:
            Instance = CPercentCategorizer_CreateInstanceEx(
                         a1,
                         (struct _tagpropertykey *)&PKEY_Null,
                         0,
                         12338,
                         12339,
                         (__int64)a4,
                         (__int64)a5);
            goto LABEL_25;
          case 6:
LABEL_31:
            Instance = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
            goto LABEL_25;
        }
      }
LABEL_24:
      Instance = CDetailCategorizer_Create(a1);
LABEL_25:
      v10 = Instance;
      goto LABEL_26;
    }
    v10 = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
    if ( v10 < 0 )
    {
      Instance = CAlphaCategorizer_Create(a1);
      goto LABEL_25;
    }
  }
LABEL_26:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v10 < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  return (unsigned int)v10;
}
