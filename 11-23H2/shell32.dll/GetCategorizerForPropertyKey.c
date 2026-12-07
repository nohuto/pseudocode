/*
 * XREFs of ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CAlphaCategorizer_Create
 *     CDetailCategorizer_Create
 *     CMultiValueCategorizer_Create
 *     CPerceivedTypeCategorizer_CreateInstance
 *     CPercentCategorizer_CreateInstanceEx
 *     CRatingsCategorizer_CreateInstance
 *     CStorageProviderStatusCategorizer_CreateInstance
 *     CTypeListCategorizer_CreateInstance
 *     CWeekCategorizer_Create
 *     IsEqualGUID
 */

__int64 __fastcall GetCategorizerForPropertyKey(
        struct _tagpropertykey *a1,
        int a2,
        struct IUnknown *a3,
        struct _GUID *a4,
        void **a5)
{
  DWORD pid; // r8d
  int v11; // ebx
  int Instance; // eax
  void *ppv; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)IsMultiValueProperty(a1) )
  {
    return (unsigned int)CMultiValueCategorizer_Create(a1, (__int64)a4, a5);
  }
  pid = a1->pid;
  if ( pid == 9 && IsEqualGUID(a1, &PKEY_PerceivedType) )
  {
    return (unsigned int)CPerceivedTypeCategorizer_CreateInstance(a1, a4, a5);
  }
  if ( pid == PKEY_Week.pid && IsEqualGUID(a1, &PKEY_Week) )
  {
    return (unsigned int)CWeekCategorizer_Create((__int64)a4, a5);
  }
  if ( pid == 9 )
  {
    if ( IsEqualGUID(a1, &PKEY_Rating) )
    {
      return (unsigned int)CRatingsCategorizer_CreateInstance(0LL, a4, a5);
    }
  }
  else if ( pid == 2 && IsEqualGUID(a1, PKEY_StorageProviderUIStatus) )
  {
    return (unsigned int)CStorageProviderStatusCategorizer_CreateInstance(a1, (__int64)a4, a5);
  }
  if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
  {
    return (unsigned int)CDetailCategorizer_Create(a1, (__int64)a4, a5);
  }
  v11 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v15);
  if ( v11 >= 0 )
  {
    if ( !v15 )
    {
      goto LABEL_24;
    }
    if ( v15 != 1 )
    {
      if ( v15 == 2 )
      {
        goto LABEL_31;
      }
      if ( v15 != 3 )
      {
        switch ( v15 )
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
                         a5);
            goto LABEL_25;
          case 6:
LABEL_31:
            Instance = CTypeListCategorizer_CreateInstance(a1, a2, 0, a3, a4, a5);
            goto LABEL_25;
        }
      }
LABEL_24:
      Instance = CDetailCategorizer_Create(a1, (__int64)a4, a5);
LABEL_25:
      v11 = Instance;
      goto LABEL_26;
    }
    v11 = CTypeListCategorizer_CreateInstance(a1, a2, 0, 0LL, a4, a5);
    if ( v11 < 0 )
    {
      Instance = CAlphaCategorizer_Create(a1, (__int64)a4, a5);
      goto LABEL_25;
    }
  }
LABEL_26:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v11 < 0 )
  {
    return (unsigned int)CDetailCategorizer_Create(a1, (__int64)a4, a5);
  }
  return (unsigned int)v11;
}
