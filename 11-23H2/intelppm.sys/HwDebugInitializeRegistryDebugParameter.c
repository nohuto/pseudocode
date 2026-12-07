/*
 * XREFs of HwDebugInitializeRegistryDebugParameter
 * Callers:
 *     HwDebugInitializeRegistryDebugRegister
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall HwDebugInitializeRegistryDebugParameter(HANDLE KeyHandle, ULONG Index, __int64 a3)
{
  NTSTATUS RegistryValues; // ebx
  USHORT v7; // r9
  unsigned int v8; // ecx
  USHORT v9; // r9
  PVOID Pool2; // rax
  PVOID v11; // rbx
  char v12; // al
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  char v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  char v16[4]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v17; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v18; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandlea; // [rsp+50h] [rbp-B0h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _WORD KeyInformation[40]; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+F0h] [rbp-10h] BYREF

  *(_DWORD *)v15 = 0;
  *(_DWORD *)v16 = 0;
  *(_OWORD *)Src = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v18 = 0;
  v17 = 0;
  KeyHandlea = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RegistryValues = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, KeyInformation, (ULONG)80, &v18);
  if ( RegistryValues < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_31;
    }
    v7 = 24;
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  Src[1] = &KeyInformation[8];
  ObjectAttributes.RootDirectory = KeyHandle;
  WORD1(Src[0]) = 60;
  LOWORD(Src[0]) = KeyInformation[6];
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)Src;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValues = ZwOpenKey(&KeyHandlea, (ACCESS_MASK)KEY_READ, &ObjectAttributes);
  if ( RegistryValues < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 25;
LABEL_4:
      LODWORD(ResultLength) = RegistryValues;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        v7,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
        ResultLength);
      goto LABEL_31;
    }
    goto LABEL_31;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Name = L"BitWidth";
  QueryTable[0].EntryContext = v15;
  QueryTable[0].Flags = 292;
  QueryTable[1].Name = L"BitOffset";
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[1].EntryContext = v16;
  QueryTable[2].Name = L"Type";
  QueryTable[1].Flags = 292;
  QueryTable[1].DefaultType = 0x4000000;
  QueryTable[2].Flags = 292;
  QueryTable[2].DefaultType = 0x4000000;
  QueryTable[2].EntryContext = &v17;
  RegistryValues = RtlQueryRegistryValuesEx((ULONG)0x40000000, (PCWSTR)KeyHandlea, QueryTable, 0LL, 0LL);
  if ( RegistryValues >= 0 )
  {
    v8 = *(_DWORD *)v15;
    if ( *(_DWORD *)v15 <= 0x40u )
    {
      if ( *(_DWORD *)v16 > 0x3Fu )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_16;
        }
        v9 = 28;
        LODWORD(ResultLength) = *(_DWORD *)v16;
        goto LABEL_15;
      }
      if ( (unsigned int)(*(_DWORD *)v16 + *(_DWORD *)v15) > 0x40 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(ResultLength) = *(_DWORD *)v15;
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x1Du,
            (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
            ResultLength,
            *(_DWORD *)v16);
        }
        goto LABEL_16;
      }
      v8 = v17;
      if ( v17 < 3 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)LOWORD(Src[0]) + 2, (ULONG)1919119952);
        v11 = Pool2;
        if ( Pool2 )
        {
          memmove(Pool2, Src[1], LOWORD(Src[0]));
          *(_BYTE *)(a3 + 8) = v15[0];
          *(_BYTE *)(a3 + 9) = v16[0];
          v12 = v17;
          *(_QWORD *)a3 = v11;
          RegistryValues = 0;
          *(_BYTE *)(a3 + 10) = v12;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)4,
              0x1Fu,
              (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
          }
          RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
        }
        goto LABEL_31;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 30;
        goto LABEL_14;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 27;
LABEL_14:
      LODWORD(ResultLength) = v8;
LABEL_15:
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v9,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
        ResultLength);
    }
LABEL_16:
    RegistryValues = STATUS_INVALID_PARAMETER;
    goto LABEL_31;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 26;
    goto LABEL_4;
  }
LABEL_31:
  if ( KeyHandlea )
  {
    ZwClose(KeyHandlea);
  }
  return (unsigned int)RegistryValues;
}
