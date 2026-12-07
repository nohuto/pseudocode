/*
 * XREFs of DrvDbGetDeviceIdMappedProperty
 * Callers:
 *     DrvDbDispatchDeviceId
 * Callees:
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbOpenDeviceIdRegKey
 *     DrvDbOpenObjectRegKey
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDeviceIdMappedProperty(
        __int64 *a1,
        __int64 a2,
        HANDLE a3,
        __int64 a4,
        _DWORD *a5,
        _WORD *a6,
        unsigned int a7,
        unsigned int *a8)
{
  __int64 *v10; // r15
  int v11; // r11d
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // di
  wchar_t *v15; // rax
  wchar_t *v16; // rax
  const UNICODE_STRING *v17; // rax
  const UNICODE_STRING *v18; // r15
  int v19; // eax
  __int64 v20; // rcx
  int RegValueMappedProperty; // ebx
  char v22; // al
  int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // ecx
  __int64 v27; // rax
  int ObjectDatabaseNodeName; // eax
  __int64 v29; // rax
  HANDLE v30; // rdx
  int v31; // eax
  unsigned int v32; // edx
  __int64 **i; // r8
  __int64 *v34; // r10
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 **v37; // rdi
  __int64 v38; // [rsp+20h] [rbp-40h]
  __int64 v39; // [rsp+28h] [rbp-38h]
  int v40; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-Ch]
  HANDLE Handle; // [rsp+58h] [rbp-8h] BYREF
  __int64 *v43; // [rsp+A0h] [rbp+40h]
  char v44; // [rsp+B8h] [rbp+58h]

  v43 = a1;
  Handle = 0LL;
  v10 = a1;
  v40 = 0;
  *a5 = 0;
  *a8 = 0;
  v11 = *(_DWORD *)(a4 + 16);
  v41 = 0;
  v44 = 0;
  if ( v11 != 2 )
  {
    if ( v11 == 3 )
    {
      a1 = (__int64 *)0xBADB47CC74A2E194LL;
      v12 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfMatches;
      if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfMatches )
      {
        v12 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v12 )
      {
        v13 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfMatches;
        if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfMatches )
        {
          v13 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        v14 = 1;
        if ( !v13 )
        {
          goto LABEL_9;
        }
        goto LABEL_47;
      }
    }
LABEL_63:
    v32 = 0;
    for ( i = &off_14000B220; ; i += 5 )
    {
      v34 = *i;
      if ( *((_DWORD *)*i + 4) == v11 )
      {
        v35 = *v34 - *(_QWORD *)a4;
        if ( *v34 == *(_QWORD *)a4 )
        {
          v35 = v34[1] - *(_QWORD *)(a4 + 8);
        }
        if ( !v35 )
        {
          break;
        }
      }
      if ( ++v32 )
      {
        return (unsigned int)-1073741802;
      }
    }
    v36 = 5LL * v32;
    v37 = &(&off_14000B220)[5 * v32];
    if ( v37 )
    {
      if ( !a3 )
      {
        RegValueMappedProperty = DrvDbOpenDeviceIdRegKey(v10, a2, 1, 0, (__int64)&Handle, 0LL);
        if ( RegValueMappedProperty < 0 )
        {
          goto LABEL_22;
        }
        a3 = Handle;
      }
      RegValueMappedProperty = DrvDbGetRegValueMappedProperty(v36, a3, (__int64)v37, a5, a6, a7, a8);
      goto LABEL_22;
    }
    return (unsigned int)-1073741802;
  }
  v27 = *(_QWORD *)a4 - DEVPKEY_NODE;
  if ( *(_QWORD *)a4 == DEVPKEY_NODE )
  {
    v27 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
  }
  if ( !v27 )
  {
    *a5 = 18;
    ObjectDatabaseNodeName = DrvDbGetObjectDatabaseNodeName(a1, 5, a2, a6, a7 >> 1, a8);
    RegValueMappedProperty = ObjectDatabaseNodeName;
    if ( (int)(ObjectDatabaseNodeName + 0x80000000) < 0 || ObjectDatabaseNodeName == -1073741789 )
    {
      *a8 *= 2;
    }
    goto LABEL_22;
  }
  v29 = *(_QWORD *)a4 - DEVPKEY_DeviceId_DriverInfNames;
  if ( *(_QWORD *)a4 == DEVPKEY_DeviceId_DriverInfNames )
  {
    v29 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
  }
  if ( v29 )
  {
    goto LABEL_63;
  }
LABEL_47:
  v14 = 0;
LABEL_9:
  if ( (*(_WORD *)a2 != 64
     || (v15 = wcschr((const wchar_t *)(a2 + 2), 0x3Au)) == 0LL
     || (v16 = v15 + 1) == 0LL
     || v16 == (wchar_t *)a2)
    && !v10[6] )
  {
    v17 = (const UNICODE_STRING *)(v10 + 2);
    v18 = (const UNICODE_STRING *)v10[2];
    if ( v18 == v17 )
    {
LABEL_21:
      RegValueMappedProperty = -1073741772;
      goto LABEL_22;
    }
    while ( 1 )
    {
      LOBYTE(v39) = 0;
      LODWORD(v38) = 1;
      v19 = DrvDbOpenObjectRegKey(v43, v18, 5, a2, v38, v39, &Handle, 0LL, 0LL);
      RegValueMappedProperty = v19;
      if ( v19 >= 0 )
      {
        v44 = 1;
        RegValueMappedProperty = DrvDbGetDeviceIdDriverInfMatches(
                                   v20,
                                   Handle,
                                   (__int64)a6 + v41,
                                   (a7 - v41) >> 1,
                                   &v40,
                                   v14);
        ZwClose(Handle);
        Handle = 0LL;
        if ( RegValueMappedProperty >= 0 )
        {
          goto LABEL_26;
        }
        if ( RegValueMappedProperty != -1073741275 )
        {
          if ( RegValueMappedProperty != -1073741789 )
          {
            v22 = 1;
            goto LABEL_52;
          }
LABEL_26:
          v24 = 2 * v40 - 2;
          if ( (unsigned int)(2 * v40) <= 2 )
          {
            v24 = 2 * v40;
          }
          if ( a6 )
          {
            v25 = v41;
            if ( v24 + v41 < a7 )
            {
              v25 = v24 + v41;
            }
            v41 = v25;
          }
          *a8 += v24;
          goto LABEL_18;
        }
      }
      else if ( v19 != -1073741772 )
      {
        v22 = v44;
        goto LABEL_52;
      }
      RegValueMappedProperty = 0;
LABEL_18:
      v18 = *(const UNICODE_STRING **)&v18->Length;
      if ( v18 == (const UNICODE_STRING *)(v43 + 2) )
      {
        v22 = v44;
        if ( RegValueMappedProperty >= 0 )
        {
          goto LABEL_20;
        }
LABEL_52:
        if ( RegValueMappedProperty != -1073741789 )
        {
          goto LABEL_22;
        }
LABEL_20:
        if ( !v22 )
        {
          goto LABEL_21;
        }
        if ( *a8 )
        {
          *a5 = 8210;
          v26 = *a8 + 2;
          *a8 = v26;
          if ( a6 && v26 <= a7 )
          {
            a6[((unsigned __int64)v26 >> 1) - 1] = 0;
          }
          else
          {
            RegValueMappedProperty = -1073741789;
          }
        }
        else
        {
          RegValueMappedProperty = -1073741275;
        }
        goto LABEL_22;
      }
    }
  }
  v30 = 0LL;
  if ( a3 != (HANDLE)-1LL )
  {
    v30 = a3;
  }
  if ( !v30 )
  {
    RegValueMappedProperty = DrvDbOpenDeviceIdRegKey(v10, a2, 1, 0, (__int64)&Handle, 0LL);
    if ( RegValueMappedProperty < 0 )
    {
      goto LABEL_22;
    }
    v30 = Handle;
  }
  RegValueMappedProperty = DrvDbGetDeviceIdDriverInfMatches((__int64)a1, v30, (__int64)a6, a7 >> 1, &v40, v14);
  if ( (int)(RegValueMappedProperty + 0x80000000) < 0 || RegValueMappedProperty == -1073741789 )
  {
    v31 = 2 * v40;
    *a5 = 8210;
    *a8 = v31;
  }
LABEL_22:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)RegValueMappedProperty;
}
