/*
 * XREFs of PciUpdateLegacyHardwareDescription
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     PciGetRegistryValue
 *     PciOpenKey
 */

__int64 __fastcall PciUpdateLegacyHardwareDescription(__int64 a1)
{
  unsigned int v2; // edi
  ULONG v3; // esi
  NTSTATUS v4; // ebx
  void *v5; // rbx
  ULONG v6; // esi
  NTSTATUS v7; // eax
  HANDLE v8; // rcx
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  int RegistryValue; // eax
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG Disposition[2]; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD *P; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING P_8; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE String; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING String_8; // [rsp+78h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING String1; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v22; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v23; // [rsp+E8h] [rbp-20h]
  __int64 v24; // [rsp+F8h] [rbp-10h]
  __int128 Data; // [rsp+100h] [rbp-8h] BYREF
  __int128 v26; // [rsp+110h] [rbp+8h]
  int v27; // [rsp+120h] [rbp+18h]
  char v28; // [rsp+128h] [rbp+20h] BYREF

  Disposition[0] = 0;
  Disposition[1] = 0;
  String = 0LL;
  KeyHandle = 0LL;
  v27 = 0;
  String2 = 0LL;
  v24 = 0LL;
  String1 = 0LL;
  Data = 0LL;
  v26 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  String_8 = 0LL;
  P_8 = 0LL;
  KeWaitForSingleObject(&PciLegacyDescriptionLock, Executive, 0, 0, 0LL);
  if ( PciOpenKey(
         L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System\\MultifunctionAdapter",
         0LL,
         0x2001Fu,
         &String,
         (NTSTATUS *)Disposition) )
  {
LABEL_2:
    v2 = 0;
    *(_QWORD *)&String_8.Length = 1310720LL;
    v3 = 0;
    String_8.Buffer = (wchar_t *)&v28;
    while ( 1 )
    {
      v4 = RtlIntegerToUnicodeString(v3, 0xAu, &String_8);
      if ( v4 < 0 )
      {
        goto LABEL_20;
      }
      ObjectAttributes.RootDirectory = String;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &String_8;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition[1]);
      if ( v4 < 0 )
      {
        goto LABEL_20;
      }
      if ( Disposition[1] == 1 )
      {
        break;
      }
      P = 0LL;
      Disposition[0] = 0;
      if ( (int)PciGetRegistryValue(L"Identifier", 0LL, KeyHandle, 1, &P, Disposition) >= 0 )
      {
        v5 = P;
        String1.Buffer = L"PCI";
        String2.MaximumLength = Disposition[0];
        *(_DWORD *)&String1.Length = 524294;
        String2.Length = LOWORD(Disposition[0]) - 2;
        String2.Buffer = (wchar_t *)P;
        if ( RtlEqualUnicodeString(&String1, &String2, 0) )
        {
          ExFreePoolWithTag(v5, 'BicP');
          P = 0LL;
          RegistryValue = PciGetRegistryValue(L"Configuration Data", 0LL, KeyHandle, 9, &P, Disposition);
          v5 = P;
          if ( RegistryValue >= 0 )
          {
            if ( P[1] == *(_DWORD *)(a1 + 292) )
            {
              ZwClose(KeyHandle);
              ExFreePoolWithTag(v5, 'BicP');
LABEL_19:
              v4 = 0;
              goto LABEL_20;
            }
            ++v2;
          }
        }
        ExFreePoolWithTag(v5, 'BicP');
      }
      ZwClose(KeyHandle);
      ++v3;
    }
    ZwDeleteKey(KeyHandle);
    ZwClose(KeyHandle);
    v27 = 0;
    Data = 0LL;
    v24 = 0LL;
    v6 = v3 - v2;
    v26 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    while ( v2 <= *(_DWORD *)(a1 + 292) )
    {
      v4 = RtlIntegerToUnicodeString(v6 + v2, 0xAu, &String_8);
      if ( v4 < 0 )
      {
        goto LABEL_20;
      }
      ObjectAttributes.RootDirectory = String;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &String_8;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition[1]);
      if ( v4 < 0 )
      {
        goto LABEL_20;
      }
      if ( Disposition[1] != 1 )
      {
        ZwClose(KeyHandle);
        goto LABEL_2;
      }
      *(_DWORD *)&P_8.Length = 1441812;
      P_8.Buffer = (wchar_t *)L"Identifier";
      v7 = ZwSetValueKey(KeyHandle, &P_8, 0, 1u, L"PCI", 8u);
      v8 = KeyHandle;
      v4 = v7;
      if ( v7 < 0 )
      {
        goto LABEL_29;
      }
      P_8.Buffer = (wchar_t *)L"Configuration Data";
      LODWORD(Data) = 5;
      DWORD1(Data) = v2;
      *(_DWORD *)&P_8.Length = 2490404;
      v9 = ZwSetValueKey(KeyHandle, &P_8, 0, 9u, &Data, 0x10u);
      v8 = KeyHandle;
      v4 = v9;
      if ( v9 < 0
        || (DWORD1(v23) = -1,
            P_8.Buffer = L"Component Information",
            *(_DWORD *)&P_8.Length = 2883626,
            v10 = ZwSetValueKey(KeyHandle, &P_8, 0, 3u, (char *)&v22 + 8, 0x10u),
            v8 = KeyHandle,
            v4 = v10,
            v10 < 0) )
      {
LABEL_29:
        ZwDeleteKey(v8);
        ZwClose(KeyHandle);
        goto LABEL_20;
      }
      ZwClose(KeyHandle);
      ++v2;
    }
    goto LABEL_19;
  }
  v4 = Disposition[0];
LABEL_20:
  if ( String )
  {
    ZwClose(String);
  }
  KeSetEvent(&PciLegacyDescriptionLock, 0, 0);
  return (unsigned int)v4;
}
