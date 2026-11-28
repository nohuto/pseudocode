/*
 * XREFs of BasepRegGetValue @ 0x1801384CC
 * Callers:
 *     AreShortNamesEnabled @ 0x1801381D0 (AreShortNamesEnabled.c)
 *     BasepGetPersistedRegistryValue @ 0x1801382F8 (BasepGetPersistedRegistryValue.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE KeyValueInformation[128]; // [rsp+90h] [rbp-70h] BYREF

  Heap = KeyValueInformation;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v6 = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  v7 = 0;
  ValueName = 0LL;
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
    goto LABEL_29;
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
  if ( Heap[1] != 1 && Heap[1] != 2 )
  {
    if ( Heap[1] == 3 || Heap[1] == 4 )
    {
LABEL_16:
      v12 = Heap[3];
      if ( *a5 < v12 )
      {
        v6 = 234;
      }
      else
      {
        memcpy_0(a4, (char *)Heap + (unsigned int)Heap[2], v12);
        v12 = Heap[3];
      }
LABEL_19:
      *a5 = v12;
      goto LABEL_29;
    }
    if ( Heap[1] != 7 )
    {
      if ( Heap[1] != 11 )
      {
        v6 = 1359;
        goto LABEL_29;
      }
      goto LABEL_16;
    }
  }
  v13 = Heap[3];
  if ( v13 >= 2 )
  {
    v14 = (unsigned int)Heap[2];
    v15 = v13 & 0xFFFFFFFE;
    v16 = v15;
    Heap[3] = v15;
    if ( !*(_WORD *)((char *)Heap + v14 + v15 - 2) )
    {
      Heap[3] = v15 - 2;
      v16 = v15 - 2;
    }
    v17 = v16;
    if ( *a5 >= (unsigned __int64)v16 + 2 && a4 )
    {
      memcpy_0(a4, (char *)Heap + v14, v16);
      *(_WORD *)&a4[Heap[3]] = 0;
      v17 = Heap[3];
    }
    else
    {
      v6 = 234;
    }
    v12 = v17 + 2;
    goto LABEL_19;
  }
  v6 = 2;
LABEL_29:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v6;
}
