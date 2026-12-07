/*
 * XREFs of _CmGetInstallerClassCompoundFiltersWorker
 * Callers:
 *     _CmGetInstallerClassCompoundFilters
 * Callees:
 *     _CmGetDeclarativeFilterList
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmMergeFilterLists
 *     _PnpCtxRegQueryInfoKey
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetInstallerClassCompoundFiltersWorker(
        __int64 a1,
        __int64 a2,
        void *a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        wchar_t *a8,
        unsigned int a9,
        unsigned int *a10)
{
  wchar_t *v13; // rdi
  __int64 v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // r12
  __int64 *v17; // rax
  int v18; // ebx
  __int64 v19; // r12
  int InstallerClassMappedPropertyFromRegProp; // eax
  int ObjectProperty; // eax
  __int64 *v22; // rbx
  PVOID v23; // rcx
  PVOID Pool2; // rax
  int DeclarativeFilterList; // eax
  __int64 v27; // [rsp+30h] [rbp-71h]
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-39h] BYREF
  PVOID P; // [rsp+70h] [rbp-31h]
  wchar_t *v30; // [rsp+78h] [rbp-29h] BYREF
  PVOID v31; // [rsp+80h] [rbp-21h]
  __int64 *v32; // [rsp+88h] [rbp-19h]
  PVOID v33; // [rsp+90h] [rbp-11h]
  __int64 *v34; // [rsp+98h] [rbp-9h]

  LODWORD(v30) = 0;
  P = 0LL;
  NumberOfBytes = 0LL;
  v13 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  if ( (int)PnpCtxRegQueryInfoKey(a1, a4, &v30, 0LL, 0LL, 0LL, 0LL) < 0 || !(_DWORD)v30 )
  {
    return (unsigned int)-1073741275;
  }
  if ( *(_DWORD *)(a5 + 16) != 20 )
  {
    goto LABEL_8;
  }
  v14 = *(_QWORD *)a5 - DEVPKEY_DeviceClass_CompoundUpperFilters;
  if ( *(_QWORD *)a5 == DEVPKEY_DeviceClass_CompoundUpperFilters )
  {
    v14 = *(_QWORD *)(a5 + 8) - 0x4B88D2ECD9DBB9A9LL;
  }
  if ( v14 )
  {
LABEL_8:
    v34 = DEVPKEY_DeviceClass_LowerFilterLevels;
    v15 = DEVPKEY_DeviceClass_LowerFilterCache;
    v30 = L"*Lower";
    v16 = DEVPKEY_DeviceClass_LowerFilterDefaultLevel;
  }
  else
  {
    v34 = DEVPKEY_DeviceClass_UpperFilterLevels;
    v15 = DEVPKEY_DeviceClass_UpperFilterCache;
    v30 = L"*Upper";
    v16 = DEVPKEY_DeviceClass_UpperFilterDefaultLevel;
  }
  v32 = v15;
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       a2,
                       2LL,
                       (__int64)a3,
                       0LL,
                       (__int64)v15,
                       (int *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (ULONG *)&NumberOfBytes,
                       0) != -1073741789
    || HIDWORD(NumberOfBytes) != 8210 )
  {
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       a2,
                       2LL,
                       (__int64)a3,
                       0LL,
                       (__int64)v16,
                       (int *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (ULONG *)&NumberOfBytes,
                       0);
    v18 = ObjectProperty;
    if ( ObjectProperty == -1073741789 && HIDWORD(NumberOfBytes) == 18 )
    {
      P = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
      if ( !P )
      {
        return (unsigned int)-1073741801;
      }
      v27 = (__int64)v16;
      v19 = a2;
      v18 = PnpGetObjectProperty(
              a1,
              a2,
              2LL,
              (__int64)a3,
              0LL,
              v27,
              (int *)&NumberOfBytes + 1,
              (__int64 *)P,
              NumberOfBytes,
              (ULONG *)&NumberOfBytes,
              0);
      if ( v18 < 0 )
      {
        goto LABEL_23;
      }
      v22 = v34;
      if ( (unsigned int)PnpGetObjectProperty(
                           a1,
                           a2,
                           2LL,
                           (__int64)a3,
                           0LL,
                           (__int64)v34,
                           (int *)&NumberOfBytes + 1,
                           0LL,
                           0,
                           (ULONG *)&NumberOfBytes,
                           0) == -1073741789 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
        v31 = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_32;
        }
        v18 = PnpGetObjectProperty(
                a1,
                a2,
                2LL,
                (__int64)a3,
                0LL,
                (__int64)v22,
                (int *)&NumberOfBytes + 1,
                (__int64 *)Pool2,
                NumberOfBytes,
                (ULONG *)&NumberOfBytes,
                0);
        if ( v18 < 0 )
        {
          goto LABEL_23;
        }
        DeclarativeFilterList = CmGetDeclarativeFilterList(
                                  a1,
                                  (__int64)a4,
                                  (const wchar_t *)v31,
                                  (const wchar_t *)P,
                                  v30,
                                  0LL,
                                  0,
                                  (unsigned int *)&NumberOfBytes);
        v18 = DeclarativeFilterList;
        if ( !DeclarativeFilterList )
        {
          v18 = -1073741762;
          goto LABEL_23;
        }
        if ( DeclarativeFilterList != -1073741789 )
        {
          goto LABEL_23;
        }
        v13 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
        if ( v13 )
        {
          v18 = CmGetDeclarativeFilterList(
                  a1,
                  (__int64)a4,
                  (const wchar_t *)v31,
                  (const wchar_t *)P,
                  v30,
                  v13,
                  NumberOfBytes,
                  (unsigned int *)&NumberOfBytes);
          if ( v18 >= 0 )
          {
            PnpSetObjectProperty(a1, a2, 2u, (__int64)a3, 0LL, (__int64)v32, 8210, (__int64)v13, NumberOfBytes, 0);
            goto LABEL_15;
          }
        }
        else
        {
LABEL_32:
          v18 = -1073741801;
        }
      }
      else
      {
        v18 = -1073741275;
      }
LABEL_23:
      v23 = P;
LABEL_24:
      ExFreePoolWithTag(v23, 0);
      goto LABEL_25;
    }
    if ( HIDWORD(NumberOfBytes) == 8210 && ObjectProperty != -1073739509 && ObjectProperty )
    {
      return (unsigned int)v18;
    }
    return (unsigned int)-1073741275;
  }
  v17 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  v13 = (wchar_t *)v17;
  if ( !v17 )
  {
    return (unsigned int)-1073741801;
  }
  v18 = PnpGetObjectProperty(
          a1,
          a2,
          2LL,
          (__int64)a3,
          0LL,
          (__int64)v32,
          (int *)&NumberOfBytes + 1,
          v17,
          NumberOfBytes,
          (ULONG *)&NumberOfBytes,
          0);
  if ( v18 < 0 )
  {
    goto LABEL_26;
  }
  v19 = a2;
LABEL_15:
  InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegProp(
                                              a1,
                                              v19,
                                              a3,
                                              a6,
                                              (_DWORD *)&NumberOfBytes + 1,
                                              0LL,
                                              0,
                                              (unsigned int *)&NumberOfBytes);
  if ( InstallerClassMappedPropertyFromRegProp == -1073741275 )
  {
    LODWORD(NumberOfBytes) = 0;
LABEL_47:
    v18 = CmMergeFilterLists(v13, (wchar_t *)v33, v30, a8, a9, a10);
    if ( (int)(v18 + 0x80000000) < 0 || v18 == -1073741789 )
    {
      *a7 = 8210;
    }
    goto LABEL_50;
  }
  if ( InstallerClassMappedPropertyFromRegProp != -1073741789 )
  {
    v18 = InstallerClassMappedPropertyFromRegProp;
    goto LABEL_50;
  }
  if ( !(_DWORD)NumberOfBytes || !a9 )
  {
    goto LABEL_47;
  }
  v33 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  if ( !v33 )
  {
    v18 = -1073741801;
    goto LABEL_50;
  }
  v18 = CmGetInstallerClassMappedPropertyFromRegProp(
          a1,
          v19,
          a3,
          a6,
          (_DWORD *)&NumberOfBytes + 1,
          (__int64)v33,
          NumberOfBytes,
          (unsigned int *)&NumberOfBytes);
  if ( v18 >= 0 )
  {
    goto LABEL_47;
  }
LABEL_50:
  v23 = P;
  if ( P )
  {
    goto LABEL_24;
  }
LABEL_25:
  if ( v13 )
  {
LABEL_26:
    ExFreePoolWithTag(v13, 0);
  }
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
  }
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 0);
  }
  return (unsigned int)v18;
}
