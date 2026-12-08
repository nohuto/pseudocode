/*
 * XREFs of BiCreateObject
 * Callers:
 *     BcdCreateObject
 *     BiBindEfiEntries
 * Callees:
 *     __security_check_cookie
 *     BiCloseKey
 *     BiCreateKey
 *     BiIsObjectAliased
 *     BiLogMessage
 *     BiOpenKey
 *     BiSetObjectDescription
 *     ExUuidCreate
 *     RtlFreeUnicodeString
 *     RtlStringFromGUIDEx
 */

NTSTATUS __fastcall BiCreateObject(__int64 a1, __int64 a2, PBCD_OBJECT_DESCRIPTION a3, __int64 a4, _QWORD *a5)
{
  __int64 Type; // r9
  __int64 Version; // r8
  void *v9; // rsi
  void *v10; // rdi
  __int64 v11; // r8
  _QWORD *v12; // r10
  char v13; // r11
  ULONG v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  GUID *p_Uuid; // r10
  NTSTATUS v20; // ebx
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  NTSTATUS result; // eax
  bool v25; // [rsp+30h] [rbp-50h] BYREF
  void *v26; // [rsp+38h] [rbp-48h] BYREF
  void *v27; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-38h] BYREF
  void *v29; // [rsp+58h] [rbp-28h] BYREF
  int v30; // [rsp+60h] [rbp-20h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-18h] BYREF

  *(_QWORD *)&GuidString.Length = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  *a5 = 0LL;
  Type = a3->Type;
  v29 = 0LL;
  GuidString.Buffer = 0LL;
  Version = a3->Version;
  v9 = 0LL;
  Uuid = 0LL;
  v10 = 0LL;
  BiLogMessage(2LL, (__int64)L"Creating object. Version: %d. Type: 0x%08x", Version, Type);
  if ( !a3->Version )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v14 = a3->Type;
  if ( !(v14 >> 28) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( v14 >> 28 == 1 )
  {
    v15 = v14 & 0xFFFFF;
    if ( (v14 & 0xFFFFF) == 0 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v16 = (v14 >> 20) & 0xF;
    if ( !v16 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( v16 == 1 )
    {
      v17 = v15 - 1;
      if ( !v17 )
      {
        if ( v12 )
        {
          v18 = *v12 - *(_QWORD *)&GUID_FIRMWARE_BOOTMGR.Data1;
          if ( *v12 == *(_QWORD *)&GUID_FIRMWARE_BOOTMGR.Data1 )
          {
            v18 = v12[1] - *(_QWORD *)GUID_FIRMWARE_BOOTMGR.Data4;
          }
          if ( !v18 )
          {
LABEL_12:
            if ( BiIsObjectAliased(v12, &v30) )
            {
              return STATUS_OBJECT_NAME_INVALID;
            }
            goto LABEL_13;
          }
        }
        return STATUS_NOT_SUPPORTED;
      }
      if ( v17 == 1048574 && (v13 & 1) == 0 )
      {
        return STATUS_NOT_SUPPORTED;
      }
    }
  }
  else if ( v14 >> 28 == 2 && ((v14 & 0xF00000) == 0 || (v14 & 0xF00000) == 0x200000 && (v14 & 0xFFFFF) == 0) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( v12 )
  {
    goto LABEL_12;
  }
  BiLogMessage(2LL, (__int64)L"Generating object GUID.", v11);
  result = ExUuidCreate(&Uuid);
  if ( result >= 0 )
  {
    p_Uuid = &Uuid;
LABEL_13:
    v20 = RtlStringFromGUIDEx(p_Uuid, &GuidString, 1u);
    if ( v20 >= 0 )
    {
      BiLogMessage(2LL, (__int64)L"Object GUID: %s", (__int64)GuidString.Buffer);
      v22 = BiOpenKey(a1, L"Objects", v21 + 2, &v27);
      v9 = v27;
      v20 = v22;
      if ( v22 >= 0 )
      {
        v23 = BiCreateKey((__int64)v27, GuidString.Buffer, 0xF003Fu, 0, &v26, &v25);
        v10 = v26;
        v20 = v23;
        if ( v23 >= 0 )
        {
          v20 = BiSetObjectDescription((__int64)v26, (__int64)a3);
          if ( v20 >= 0 )
          {
            v20 = BiCreateKey((__int64)v10, L"Elements", 0x20019u, 0, &v29, &v25);
            if ( v20 >= 0 )
            {
              *a5 = v10;
              v20 = 0;
            }
            if ( v29 )
            {
              BiCloseKey(v29);
            }
          }
        }
      }
    }
    if ( GuidString.Buffer )
    {
      RtlFreeUnicodeString(&GuidString);
    }
    if ( v20 < 0 && v10 )
    {
      BiCloseKey(v10);
    }
    if ( v9 )
    {
      BiCloseKey(v9);
    }
    return v20;
  }
  return result;
}
