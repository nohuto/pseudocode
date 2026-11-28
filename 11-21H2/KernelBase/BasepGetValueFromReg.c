/*
 * XREFs of BasepGetValueFromReg @ 0x180093DEC
 * Callers:
 *     GetComputerNameExW @ 0x180093870 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x180093D40 (BasepGetNameFromReg.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall BasepGetValueFromReg(const WCHAR *a1, const WCHAR *a2, const WCHAR *a3, char *a4, unsigned int *a5)
{
  _DWORD *Heap; // rbx
  char v8; // r12
  NTSTATUS PersistedStateLocation; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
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
      goto LABEL_17;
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
  if ( PersistedStateLocation < 0 )
    goto LABEL_17;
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
      goto LABEL_17;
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
    goto LABEL_17;
  v10 = Heap[1];
  if ( !v10 )
    goto LABEL_30;
  if ( v10 > 2 )
  {
    if ( v10 <= 4 )
      goto LABEL_24;
    if ( v10 == 7 )
      goto LABEL_9;
    if ( v10 == 11 )
    {
LABEL_24:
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
LABEL_16:
      *a5 = v15;
      goto LABEL_17;
    }
LABEL_30:
    PersistedStateLocation = -1073741595;
    goto LABEL_17;
  }
LABEL_9:
  v11 = Heap[3];
  if ( v11 >= 2 )
  {
    v12 = (unsigned int)Heap[2];
    v13 = v11 & 0xFFFFFFFE;
    v14 = (unsigned int)v13;
    Heap[3] = v13;
    if ( !*(_WORD *)((char *)Heap + v12 + v13 - 2) )
    {
      v14 = (unsigned int)(v13 - 2);
      Heap[3] = v14;
    }
    if ( *a5 >= (unsigned __int64)(v14 + 2) && a4 )
    {
      memcpy_0(a4, (char *)Heap + v12, (unsigned int)v14);
      *(_WORD *)&a4[Heap[3]] = 0;
      LODWORD(v14) = Heap[3];
    }
    else
    {
      PersistedStateLocation = -2147483643;
    }
    v15 = v14 + 2;
    goto LABEL_16;
  }
  PersistedStateLocation = -1073741772;
LABEL_17:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)PersistedStateLocation;
}
