/*
 * XREFs of _CmSetDeviceMappedPropertyFromRegProp
 * Callers:
 *     _CmSetDeviceMappedProperty
 * Callees:
 *     __security_check_cookie
 *     _CmSetDeviceRegProp
 *     _PnpStringFromGuid
 */

NTSTATUS __fastcall CmSetDeviceMappedPropertyFromRegProp(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        unsigned int a5,
        int *a6,
        unsigned int a7)
{
  DEVPROPKEY **v7; // r10
  int v8; // esi
  unsigned int v9; // ebx
  int v14; // r9d
  DEVPROPKEY *v15; // r11
  DEVPROPKEY **v16; // rdx
  __int64 v17; // r8
  int v18; // r8d
  unsigned int v19; // ebx
  unsigned int v20; // edi
  NTSTATUS result; // eax
  wchar_t *v22; // rax
  unsigned int v23; // ecx
  int v24; // [rsp+40h] [rbp-98h] BYREF
  wchar_t v25[40]; // [rsp+50h] [rbp-88h] BYREF

  v24 = 0;
  v7 = &CmDeviceRegPropMap;
  v8 = *(_DWORD *)(a4 + 16);
  v9 = 0;
  v14 = 1;
  do
  {
    v15 = *v7;
    v16 = v7;
    if ( v8 == (*v7)->pid )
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
    v16 = 0LL;
    ++v9;
    v7 += 3;
  }
  while ( v9 < 0x21 );
  if ( !v16 )
  {
    return STATUS_PROPSET_NOT_FOUND;
  }
  v18 = *((_DWORD *)v16 + 2);
  v19 = *((_DWORD *)v16 + 3);
  if ( a5 != v18 )
  {
    if ( a5 == 25 )
    {
      if ( v18 != 18 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    else if ( a5 >= 2 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v20 = *((_DWORD *)v16 + 4);
  if ( v19 != 9 )
  {
    if ( v19 == 25 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( v19 == 27 )
    {
      if ( a6 )
      {
        if ( a7 )
        {
          if ( *(_BYTE *)a6 != 0xFF )
          {
            if ( *(_BYTE *)a6 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            v14 = 0;
          }
          v24 = v14;
          v22 = (wchar_t *)&v24;
          v23 = 4;
          return CmSetDeviceRegProp(a1, a2, a3, v19, v20, v22, v23, 0);
        }
        return STATUS_INVALID_PARAMETER;
      }
LABEL_22:
      v22 = 0LL;
      v23 = 0;
      return CmSetDeviceRegProp(a1, a2, a3, v19, v20, v22, v23, 0);
    }
    if ( v19 != 37 )
    {
      return CmSetDeviceRegProp(
               a1,
               a2,
               a3,
               v19,
               v20,
               (void *)((unsigned __int64)a6 & -(__int64)(a6 != 0LL)),
               a6 != 0LL ? a7 : 0,
               0);
    }
  }
  if ( !a6 )
  {
    goto LABEL_22;
  }
  if ( a7 < 0x10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = PnpStringFromGuid((GUID *)a6, v25);
  if ( result >= 0 )
  {
    v22 = v25;
    v23 = 78;
    return CmSetDeviceRegProp(a1, a2, a3, v19, v20, v22, v23, 0);
  }
  return result;
}
