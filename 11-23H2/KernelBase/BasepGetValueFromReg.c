/*
 * XREFs of BasepGetValueFromReg @ 0x1800278CC
 * Callers:
 *     BasepGetNameFromReg @ 0x180027820 (BasepGetNameFromReg.c)
 *     GetComputerNameExW @ 0x180027B20 (GetComputerNameExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall BasepGetValueFromReg(const WCHAR *a1, const WCHAR *a2, const WCHAR *a3, char *a4, unsigned int *a5)
{
  _DWORD *Heap; // rbx
  char v8; // r12
  NTSTATUS PersistedStateLocation; // edi
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _BYTE KeyValueInformation[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[264]; // [rsp+120h] [rbp+20h] BYREF

  Heap = KeyValueInformation;
  KeyHandle = 0LL;
  v8 = 0;
  if ( a1 )
  {
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               a1,
                               L"TargetNtPath",
                               a2,
                               LocationTypeRegistry,
                               SourceString,
                               0x208u,
                               0LL);
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( PersistedStateLocation < 0 )
      goto LABEL_16;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, a2);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  PersistedStateLocation = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( PersistedStateLocation >= 0 )
  {
    RtlInitUnicodeString(&ValueName, a3);
    PersistedStateLocation = NtQueryValueKey(
                               KeyHandle,
                               &ValueName,
                               KeyValueFullInformation,
                               KeyValueInformation,
                               0x80u,
                               &ResultLength);
    if ( PersistedStateLocation == -2147483643 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !Heap )
        goto LABEL_16;
      v8 = 1;
      PersistedStateLocation = NtQueryValueKey(
                                 KeyHandle,
                                 &ValueName,
                                 KeyValueFullInformation,
                                 Heap,
                                 ResultLength,
                                 &ResultLength);
    }
    if ( PersistedStateLocation < 0 )
      goto LABEL_16;
    switch ( Heap[1] )
    {
      case 1:
      case 2:
        goto LABEL_8;
      case 3:
      case 4:
        goto LABEL_25;
      case 7:
LABEL_8:
        v10 = Heap[3];
        if ( v10 >= 2 )
        {
          v11 = (unsigned int)Heap[2];
          v12 = v10 & 0xFFFFFFFE;
          v13 = v12;
          Heap[3] = v12;
          if ( !*(_WORD *)((char *)Heap + v11 + v12 - 2) )
          {
            Heap[3] = v12 - 2;
            v13 = v12 - 2;
          }
          v14 = v13;
          if ( *a5 >= (unsigned __int64)v13 + 2 && a4 )
          {
            memcpy_0(a4, (char *)Heap + v11, v13);
            *(_WORD *)&a4[Heap[3]] = 0;
            v14 = Heap[3];
          }
          else
          {
            PersistedStateLocation = -2147483643;
          }
          v15 = v14 + 2;
          goto LABEL_15;
        }
        PersistedStateLocation = -1073741772;
        break;
      case 0xB:
LABEL_25:
        v15 = Heap[3];
        if ( *a5 < v15 )
        {
          PersistedStateLocation = -2147483643;
        }
        else
        {
          memcpy_0(a4, (char *)Heap + (unsigned int)Heap[2], v15);
          v15 = Heap[3];
        }
LABEL_15:
        *a5 = v15;
        break;
      default:
        PersistedStateLocation = -1073741595;
        break;
    }
  }
LABEL_16:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)PersistedStateLocation;
}
