/*
 * XREFs of BasepRegGetValue @ 0x180111248
 * Callers:
 *     AreShortNamesEnabled @ 0x180110F60 (AreShortNamesEnabled.c)
 *     BasepGetPersistedRegistryValue @ 0x180111078 (BasepGetPersistedRegistryValue.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall BasepRegGetValue(PCWSTR SourceString, __int64 a2, __int64 a3, char *a4, unsigned int *a5)
{
  _DWORD *Heap; // rbx
  ULONG v6; // edi
  char v7; // r12
  NTSTATUS v9; // eax
  NTSTATUS v10; // ecx
  NTSTATUS v11; // esi
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE KeyValueInformation[128]; // [rsp+90h] [rbp-70h] BYREF

  Heap = KeyValueInformation;
  KeyHandle = 0LL;
  v6 = 0;
  v7 = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v9 < 0 )
  {
    v10 = v9;
LABEL_3:
    v6 = RtlNtStatusToDosError(v10);
    goto LABEL_28;
  }
  RtlInitUnicodeString(&ValueName, L"NtfsDisable8dot3NameCreation");
  v11 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, KeyValueInformation, 0x80u, &ResultLength);
  if ( v11 == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( !Heap )
    {
LABEL_8:
      v10 = v11;
      goto LABEL_3;
    }
    v7 = 1;
    v11 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, Heap, ResultLength, &ResultLength);
  }
  if ( v11 < 0 )
    goto LABEL_8;
  v12 = Heap[1];
  if ( !v12 )
  {
LABEL_27:
    v6 = 1359;
    goto LABEL_28;
  }
  if ( v12 > 2 )
  {
    if ( v12 <= 4 )
      goto LABEL_14;
    if ( v12 != 7 )
    {
      if ( v12 == 11 )
      {
LABEL_14:
        v13 = Heap[3];
        if ( *a5 < v13 )
        {
          v6 = 234;
        }
        else
        {
          memcpy_0(a4, (char *)Heap + (unsigned int)Heap[2], v13);
          v13 = Heap[3];
        }
LABEL_17:
        *a5 = v13;
        goto LABEL_28;
      }
      goto LABEL_27;
    }
  }
  v14 = Heap[3];
  if ( v14 >= 2 )
  {
    v15 = (unsigned int)Heap[2];
    v16 = v14 & 0xFFFFFFFE;
    v17 = (unsigned int)v16;
    Heap[3] = v16;
    if ( !*(_WORD *)((char *)Heap + v15 + v16 - 2) )
    {
      v17 = (unsigned int)(v16 - 2);
      Heap[3] = v17;
    }
    if ( *a5 >= (unsigned __int64)(v17 + 2) && a4 )
    {
      memcpy_0(a4, (char *)Heap + v15, (unsigned int)v17);
      *(_WORD *)&a4[Heap[3]] = 0;
      LODWORD(v17) = Heap[3];
    }
    else
    {
      v6 = 234;
    }
    v13 = v17 + 2;
    goto LABEL_17;
  }
  v6 = 2;
LABEL_28:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v6;
}
