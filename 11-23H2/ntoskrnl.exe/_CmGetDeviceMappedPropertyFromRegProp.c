/*
 * XREFs of _CmGetDeviceMappedPropertyFromRegProp
 * Callers:
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDeviceMappedProperty
 *     _CmGetDeviceMappedPropertyKeys
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     _PnpMultiSzGetLen
 *     _PnpParseIndirectInfString
 *     _PnpParseIndirectResourceString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceMappedPropertyFromRegProp(
        size_t a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        unsigned int *a5,
        GUID *a6,
        unsigned int a7,
        unsigned int *a8,
        int a9)
{
  GUID *v9; // r15
  unsigned int v11; // r13d
  int v12; // r11d
  DEVPROPKEY **v13; // rdx
  unsigned int i; // r8d
  DEVPROPKEY *v15; // r9
  DEVPROPKEY **v16; // rsi
  __int64 v17; // rcx
  int v18; // r12d
  void *v19; // r8
  const wchar_t *v20; // rdx
  size_t v21; // rcx
  int v22; // eax
  unsigned int v23; // r10d
  int DeviceRegProp; // ebx
  unsigned int v25; // eax
  unsigned int Len; // r9d
  __int64 v27; // r12
  const wchar_t *v28; // r13
  SIZE_T v30; // rax
  PVOID Pool2; // rsi
  const wchar_t *v32; // r12
  bool v33; // al
  bool v34; // al
  int v35; // r9d
  int v36; // eax
  int v37; // r9d
  __int64 v38; // [rsp+40h] [rbp-B9h] BYREF
  const wchar_t *v39; // [rsp+48h] [rbp-B1h]
  size_t v40; // [rsp+50h] [rbp-A9h]
  int v41; // [rsp+58h] [rbp-A1h] BYREF
  void *v42; // [rsp+60h] [rbp-99h]
  int v43; // [rsp+68h] [rbp-91h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-89h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-81h] BYREF
  GUID Guid; // [rsp+88h] [rbp-71h] BYREF
  WCHAR SourceString[40]; // [rsp+A0h] [rbp-59h] BYREF

  v9 = a6;
  v42 = a3;
  v39 = a2;
  v40 = a1;
  v43 = 0;
  v38 = 0LL;
  v41 = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  Guid = 0LL;
  if ( (_WORD)a9 )
  {
    return (unsigned int)-1073741811;
  }
  *a5 = 0;
  *a8 = 0;
  if ( a6 )
  {
    v11 = a7;
    v9 = (GUID *)(-(__int64)(a7 != 0) & (unsigned __int64)a6);
  }
  else
  {
    v11 = 0;
  }
  v12 = *(_DWORD *)(a4 + 16);
  v13 = &CmDeviceRegPropMap;
  for ( i = 0; i < 0x21; ++i )
  {
    v15 = *v13;
    v16 = v13;
    if ( v12 == (*v13)->pid )
    {
      v17 = *(_QWORD *)a4 - *(_QWORD *)&v15->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v15->fmtid.Data1 )
      {
        v17 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v15->fmtid.Data4;
      }
      if ( !v17 )
      {
        break;
      }
    }
    v13 += 3;
    v16 = 0LL;
  }
  if ( !v16 )
  {
    return (unsigned int)-1073741802;
  }
  v18 = *((_DWORD *)v16 + 3);
  switch ( v18 )
  {
    case 37:
    case 9:
      v37 = *((_DWORD *)v16 + 3);
      v27 = v40;
      LODWORD(v38) = 78;
      DeviceRegProp = CmGetDeviceRegProp(v40, v39, v42, v37, (char *)&v38 + 4, SourceString, &v38, a9);
      if ( DeviceRegProp < 0 )
      {
        goto LABEL_28;
      }
      if ( HIDWORD(v38) != *((_DWORD *)v16 + 4) )
      {
        return (unsigned int)-1073741811;
      }
      *a8 = 16;
      *a5 = *((_DWORD *)v16 + 2);
      if ( v11 >= *a8 )
      {
        SourceString[38] = 0;
        DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, SourceString);
        if ( DeviceRegProp >= 0 )
        {
          DeviceRegProp = RtlGUIDFromString(&DestinationString, &Guid);
          if ( DeviceRegProp >= 0 )
          {
            *v9 = Guid;
            return (unsigned int)DeviceRegProp;
          }
        }
        goto LABEL_28;
      }
      return (unsigned int)-1073741789;
    case 25:
      return (unsigned int)-1073741637;
    case 27:
      v27 = v40;
      LODWORD(v38) = 4;
      DeviceRegProp = CmGetDeviceRegProp(v40, v39, v42, 27, (char *)&v38 + 4, &v41, &v38, a9);
      if ( DeviceRegProp < 0 )
      {
        goto LABEL_28;
      }
      if ( HIDWORD(v38) != *((_DWORD *)v16 + 4) )
      {
        return (unsigned int)-1073741811;
      }
      *a8 = 1;
      *a5 = *((_DWORD *)v16 + 2);
      if ( v11 >= *a8 )
      {
        LOBYTE(v9->Data1) = -(v41 != 0);
        return (unsigned int)DeviceRegProp;
      }
      return (unsigned int)-1073741789;
  }
  v19 = v42;
  v20 = v39;
  v21 = v40;
  *a8 = v11;
  v22 = CmGetDeviceRegProp(v21, v20, v19, v18, (char *)&v38 + 4, v9, a8, a9, v38);
  v23 = 0;
  DeviceRegProp = v22;
  if ( v22 && v22 != -1073741789 )
  {
    goto LABEL_27;
  }
  if ( HIDWORD(v38) != *((_DWORD *)v16 + 4) )
  {
    return (unsigned int)-1073741811;
  }
  v25 = *((_DWORD *)v16 + 2);
  *a5 = v25;
  if ( v25 != 18 )
  {
    goto LABEL_19;
  }
  v30 = *a8;
  LODWORD(v38) = *a8;
  if ( DeviceRegProp )
  {
    if ( DeviceRegProp != -1073741789 )
    {
      goto LABEL_27;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v30, 'RPNP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v35 = v18;
    v28 = v39;
    v27 = v40;
    v36 = CmGetDeviceRegProp(v40, v39, v42, v35, &v43, Pool2, &v38, a9);
    if ( v36 < 0 )
    {
      DeviceRegProp = v36;
      ExFreePoolWithTag(Pool2, 0);
      goto LABEL_29;
    }
    if ( (unsigned int)v38 < 2 )
    {
      goto LABEL_38;
    }
    v32 = (const wchar_t *)Pool2;
LABEL_35:
    v33 = PnpParseIndirectInfString(v32);
    v23 = 0;
    if ( v33 || (v34 = PnpParseIndirectResourceString(v32), v23 = 0, v34) )
    {
      *a5 = 25;
    }
    if ( !Pool2 )
    {
LABEL_19:
      if ( !DeviceRegProp )
      {
        goto LABEL_20;
      }
LABEL_27:
      v27 = v40;
LABEL_28:
      v28 = v39;
LABEL_29:
      if ( DeviceRegProp != -1073741810 )
      {
        return (unsigned int)DeviceRegProp;
      }
      DeviceRegProp = CmOpenDeviceRegKey(v27, v28, 16, 0, 1, 0, (__int64)&Handle, 0LL);
      if ( !DeviceRegProp )
      {
        ZwClose(Handle);
        return (unsigned int)-1073741275;
      }
      if ( DeviceRegProp != -1073741810 && DeviceRegProp != -1073741632 )
      {
        return (unsigned int)-1073741823;
      }
      return (unsigned int)DeviceRegProp;
    }
LABEL_38:
    ExFreePoolWithTag(Pool2, 0);
    v23 = 0;
    goto LABEL_19;
  }
  if ( v11 >= 2 )
  {
    Pool2 = 0LL;
    v32 = (const wchar_t *)v9;
    if ( v9 )
    {
      goto LABEL_35;
    }
  }
LABEL_20:
  if ( *a5 == 8210 )
  {
    Len = PnpMultiSzGetLen(v9);
    if ( 2 * (unsigned __int64)Len > *a8 )
    {
      DeviceRegProp = -1073741595;
      *a8 = v23;
      return (unsigned int)DeviceRegProp;
    }
    *a8 = 2 * Len;
  }
  if ( *a5 == 18 && *a8 == v23 )
  {
    *a8 = v23;
    *a5 = v23;
    return (unsigned int)-1073741275;
  }
  return (unsigned int)DeviceRegProp;
}
