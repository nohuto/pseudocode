/*
 * XREFs of _CmGetDeviceCompoundFiltersWorker
 * Callers:
 *     _CmGetDeviceCompoundFilters
 * Callees:
 *     _CmGetDeclarativeFilterList
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmMergeFilterLists
 *     _PnpCtxRegQueryInfoKey
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetDeviceCompoundFiltersWorker(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        wchar_t *a8,
        unsigned int a9,
        unsigned int *a10)
{
  __int64 *v13; // rsi
  wchar_t *v14; // rdi
  __int64 v15; // rax
  __int64 *v16; // rcx
  __int64 *v17; // rax
  __int64 *v18; // r15
  wchar_t *v19; // r12
  __int64 *Pool2; // rax
  int ObjectProperty; // ebx
  void *v22; // rbx
  int DeviceMappedPropertyFromRegProp; // eax
  int v24; // eax
  PVOID v25; // rax
  int DeclarativeFilterList; // eax
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-29h] BYREF
  __int64 *v29; // [rsp+70h] [rbp-21h] BYREF
  PVOID v30; // [rsp+78h] [rbp-19h]
  __int64 *v31; // [rsp+80h] [rbp-11h]
  PVOID P; // [rsp+88h] [rbp-9h]

  LODWORD(v29) = 0;
  P = 0LL;
  v13 = 0LL;
  v30 = 0LL;
  v14 = 0LL;
  NumberOfBytes = 0LL;
  if ( (int)PnpCtxRegQueryInfoKey(a1, a4, &v29, 0LL, 0LL, 0LL, 0LL) < 0 || !(_DWORD)v29 )
  {
    return (unsigned int)-1073741275;
  }
  if ( *(_DWORD *)(a5 + 16) != 22 )
  {
    goto LABEL_8;
  }
  v15 = *(_QWORD *)a5 - DEVPKEY_Device_CompoundUpperFilters;
  if ( *(_QWORD *)a5 == DEVPKEY_Device_CompoundUpperFilters )
  {
    v15 = *(_QWORD *)(a5 + 8) - 0x293B573F92A15394LL;
  }
  if ( v15 )
  {
LABEL_8:
    v16 = DEVPKEY_Device_LowerFilterCache;
    v17 = DEVPKEY_Device_LowerFilterLevels;
    v18 = DEVPKEY_Device_LowerFilterDefaultLevel;
    v19 = L"*Lower";
  }
  else
  {
    v16 = DEVPKEY_Device_UpperFilterCache;
    v17 = DEVPKEY_Device_UpperFilterLevels;
    v18 = DEVPKEY_Device_UpperFilterDefaultLevel;
    v19 = L"*Upper";
  }
  v29 = v17;
  v31 = v16;
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       1LL,
                       (__int64)a3,
                       0LL,
                       (__int64)v16,
                       (int *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (ULONG *)&NumberOfBytes,
                       0) == -1073741789
    && HIDWORD(NumberOfBytes) == 8210 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    v14 = (wchar_t *)Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       1LL,
                       (__int64)a3,
                       0LL,
                       (__int64)v31,
                       (int *)&NumberOfBytes + 1,
                       Pool2,
                       NumberOfBytes,
                       (ULONG *)&NumberOfBytes,
                       0);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_48;
    }
    v22 = a3;
    goto LABEL_15;
  }
  v24 = PnpGetObjectProperty(
          a1,
          (__int64)a2,
          1LL,
          (__int64)a3,
          0LL,
          (__int64)v18,
          (int *)&NumberOfBytes + 1,
          0LL,
          0,
          (ULONG *)&NumberOfBytes,
          0);
  ObjectProperty = v24;
  if ( v24 != -1073741789 )
  {
    if ( v24 == -1073741275 )
    {
      v13 = (__int64 *)v19;
      goto LABEL_29;
    }
    goto LABEL_53;
  }
  if ( HIDWORD(NumberOfBytes) != 18 )
  {
LABEL_53:
    if ( HIDWORD(NumberOfBytes) == 8210 && v24 != -1073739509 && v24 )
    {
      return (unsigned int)ObjectProperty;
    }
    return (unsigned int)-1073741275;
  }
  v13 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  if ( !v13 )
  {
    return (unsigned int)-1073741801;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     (__int64)a2,
                     1LL,
                     (__int64)a3,
                     0LL,
                     (__int64)v18,
                     (int *)&NumberOfBytes + 1,
                     v13,
                     NumberOfBytes,
                     (ULONG *)&NumberOfBytes,
                     0);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_45;
  }
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       1LL,
                       (__int64)a3,
                       0LL,
                       (__int64)v29,
                       (int *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (ULONG *)&NumberOfBytes,
                       0) != -1073741789 )
  {
    ObjectProperty = -1073741275;
    goto LABEL_45;
  }
  v25 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  v30 = v25;
  if ( !v25 )
  {
    ObjectProperty = -1073741801;
    goto LABEL_45;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     (__int64)a2,
                     1LL,
                     (__int64)a3,
                     0LL,
                     (__int64)v29,
                     (int *)&NumberOfBytes + 1,
                     (__int64 *)v25,
                     NumberOfBytes,
                     (ULONG *)&NumberOfBytes,
                     0);
  if ( ObjectProperty >= 0 )
  {
LABEL_29:
    DeclarativeFilterList = CmGetDeclarativeFilterList(
                              a1,
                              (__int64)a4,
                              (const wchar_t *)v30,
                              (const wchar_t *)v13,
                              v19,
                              0LL,
                              0,
                              (unsigned int *)&NumberOfBytes);
    ObjectProperty = DeclarativeFilterList;
    if ( !DeclarativeFilterList )
    {
      ObjectProperty = -1073741762;
      goto LABEL_44;
    }
    if ( DeclarativeFilterList != -1073741789 )
    {
LABEL_44:
      if ( !v13 )
      {
        goto LABEL_47;
      }
      goto LABEL_45;
    }
    v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    if ( !v14 )
    {
      goto LABEL_33;
    }
    ObjectProperty = CmGetDeclarativeFilterList(
                       a1,
                       (__int64)a4,
                       (const wchar_t *)v30,
                       (const wchar_t *)v13,
                       v19,
                       v14,
                       NumberOfBytes,
                       (unsigned int *)&NumberOfBytes);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_44;
    }
    v22 = a3;
    PnpSetObjectProperty(a1, (__int64)a2, 1u, (__int64)a3, 0LL, (__int64)v31, 8210, (__int64)v14, NumberOfBytes, 0);
LABEL_15:
    DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromRegProp(
                                        a1,
                                        a2,
                                        v22,
                                        a6,
                                        (unsigned int *)&NumberOfBytes + 1,
                                        0LL,
                                        0,
                                        (unsigned int *)&NumberOfBytes,
                                        0);
    ObjectProperty = DeviceMappedPropertyFromRegProp;
    if ( DeviceMappedPropertyFromRegProp == -1073741275 )
    {
      LODWORD(NumberOfBytes) = 0;
LABEL_41:
      ObjectProperty = CmMergeFilterLists(v14, (wchar_t *)P, v19, a8, a9, a10);
      if ( (int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789 )
      {
        *a7 = 8210;
      }
      goto LABEL_44;
    }
    if ( DeviceMappedPropertyFromRegProp != -1073741789 )
    {
      goto LABEL_44;
    }
    if ( !(_DWORD)NumberOfBytes || !a9 )
    {
      goto LABEL_41;
    }
    P = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    if ( P )
    {
      ObjectProperty = CmGetDeviceMappedPropertyFromRegProp(
                         a1,
                         a2,
                         a3,
                         a6,
                         (unsigned int *)&NumberOfBytes + 1,
                         (GUID *)P,
                         NumberOfBytes,
                         (unsigned int *)&NumberOfBytes,
                         0);
      if ( ObjectProperty < 0 )
      {
        goto LABEL_44;
      }
      goto LABEL_41;
    }
LABEL_33:
    ObjectProperty = -1073741801;
    goto LABEL_44;
  }
LABEL_45:
  if ( v13 != (__int64 *)v19 )
  {
    ExFreePoolWithTag(v13, 0);
  }
LABEL_47:
  if ( v14 )
  {
LABEL_48:
    ExFreePoolWithTag(v14, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
  }
  return (unsigned int)ObjectProperty;
}
