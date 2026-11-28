/*
 * XREFs of ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028A70C
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028D890 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x180047188 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CAlphaCategorizer_Create @ 0x18028F128 (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x18028F540 (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x18028F664 (CMultiValueCategorizer_Create.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x18028F740 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CPercentCategorizer_CreateInstanceEx @ 0x18028F84C (CPercentCategorizer_CreateInstanceEx.c)
 *     CRatingsCategorizer_CreateInstance @ 0x18028F930 (CRatingsCategorizer_CreateInstance.c)
 *     CStorageProviderStatusCategorizer_CreateInstance @ 0x18028FAB8 (CStorageProviderStatusCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x18028FBD0 (CTypeListCategorizer_CreateInstance.c)
 *     CWeekCategorizer_Create @ 0x18028FC8C (CWeekCategorizer_Create.c)
 */

__int64 __fastcall GetCategorizerForPropertyKey(
        struct _tagpropertykey *a1,
        int a2,
        struct IUnknown *a3,
        struct _GUID *a4,
        void **a5)
{
  DWORD pid; // ecx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  int Instance; // edi
  int v15; // eax
  void *ppv; // [rsp+40h] [rbp-58h] BYREF
  int v18; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)IsMultiValueProperty(a1) )
    return (unsigned int)CMultiValueCategorizer_Create(a1);
  pid = a1->pid;
  if ( pid == 9 )
  {
    v10 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_PerceivedType.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_PerceivedType.fmtid.Data1 )
      v10 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_PerceivedType.fmtid.Data4;
    if ( !v10 )
      return (unsigned int)CPerceivedTypeCategorizer_CreateInstance(a1, a4, a5);
  }
  if ( pid == PKEY_Week.pid )
  {
    v11 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Week.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Week.fmtid.Data1 )
      v11 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Week.fmtid.Data4;
    if ( !v11 )
      return (unsigned int)CWeekCategorizer_Create(a4, a5);
  }
  if ( pid == 9 )
  {
    v12 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Rating.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Rating.fmtid.Data1 )
      v12 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Rating.fmtid.Data4;
    if ( !v12 )
      return (unsigned int)CRatingsCategorizer_CreateInstance(0LL, a4, a5);
  }
  if ( pid == 2 )
  {
    v13 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_StorageProviderUIStatus;
    if ( *(_QWORD *)&a1->fmtid.Data1 == PKEY_StorageProviderUIStatus )
      v13 = *(_QWORD *)a1->fmtid.Data4 + 0x5B22BA0D2ED2B07DLL;
    if ( !v13 )
      return (unsigned int)CStorageProviderStatusCategorizer_CreateInstance(a1);
  }
  if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  Instance = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v18);
  if ( Instance >= 0 )
  {
    if ( v18 == 1 )
    {
      Instance = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
      if ( Instance >= 0 )
        goto LABEL_37;
      v15 = CAlphaCategorizer_Create(a1);
      goto LABEL_36;
    }
    if ( v18 != 2 )
    {
      if ( v18 == 3 )
        goto LABEL_31;
      if ( v18 != 4 )
      {
        if ( v18 == 5 )
        {
          v15 = CPercentCategorizer_CreateInstanceEx(
                  a1,
                  (struct _tagpropertykey *)&PKEY_Null,
                  0,
                  12338,
                  12339,
                  (__int64)a4,
                  (__int64)a5);
          goto LABEL_36;
        }
        if ( v18 != 6 )
        {
LABEL_31:
          v15 = CDetailCategorizer_Create(a1);
LABEL_36:
          Instance = v15;
          goto LABEL_37;
        }
      }
    }
    v15 = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
    goto LABEL_36;
  }
LABEL_37:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( Instance < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  return (unsigned int)Instance;
}
