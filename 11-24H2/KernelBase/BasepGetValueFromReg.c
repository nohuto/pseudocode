/*
 * XREFs of BasepGetValueFromReg @ 0x1800C8B90
 * Callers:
 *     GetComputerNameExW @ 0x1800C82F0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x1800C8ADC (BasepGetNameFromReg.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetValueFromReg(const WCHAR *a1, const WCHAR *a2, const WCHAR *a3, char *a4, unsigned int *a5)
{
  _DWORD *Heap; // rdi
  char v6; // si
  NTSTATUS PersistedStateLocation; // ebx
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  ULONG ResultLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING ValueName_8; // [rsp+68h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes_8; // [rsp+78h] [rbp-90h] BYREF
  _BYTE KeyValueInformation[128]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR TargetPath[264]; // [rsp+128h] [rbp+20h] BYREF

  Heap = KeyValueInformation;
  v6 = 0;
  DestinationString = 0LL;
  ResultLength[0] = 0;
  memset(&ObjectAttributes_8, 0, 44);
  DestinationString_8 = 0LL;
  ValueName_8 = 0LL;
  if ( a1 )
  {
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               a1,
                               L"TargetNtPath",
                               a2,
                               LocationTypeRegistry,
                               TargetPath,
                               0x208u,
                               0LL);
    RtlInitUnicodeString(&DestinationString_8, TargetPath);
    if ( PersistedStateLocation < 0 )
      goto LABEL_14;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString_8, a2);
  }
  ObjectAttributes_8.Length = 48;
  ObjectAttributes_8.ObjectName = &DestinationString_8;
  ObjectAttributes_8.RootDirectory = 0LL;
  ObjectAttributes_8.Attributes = 64;
  *(_OWORD *)&ObjectAttributes_8.SecurityDescriptor = 0LL;
  PersistedStateLocation = NtOpenKey(&DestinationString, 0x20019u, &ObjectAttributes_8);
  if ( PersistedStateLocation < 0 )
    goto LABEL_14;
  RtlInitUnicodeString(&ValueName_8, a3);
  PersistedStateLocation = NtQueryValueKey(
                             DestinationString,
                             &ValueName_8,
                             KeyValueFullInformation,
                             KeyValueInformation,
                             0x80u,
                             ResultLength);
  if ( PersistedStateLocation == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength[0]);
    if ( !Heap )
      goto LABEL_14;
    v6 = 1;
    PersistedStateLocation = NtQueryValueKey(
                               DestinationString,
                               &ValueName_8,
                               KeyValueFullInformation,
                               Heap,
                               ResultLength[0],
                               ResultLength);
  }
  if ( PersistedStateLocation >= 0 )
  {
    v10 = Heap[1];
    if ( v10 != 7 && (v17 = v10 - 1) != 0 && (v18 = v17 - 1) != 0 )
    {
      v19 = v18 - 1;
      if ( v19 && (v20 = v19 - 1) != 0 && v20 != 7 )
      {
        PersistedStateLocation = -1073741595;
      }
      else
      {
        v21 = Heap[3];
        if ( *a5 < v21 )
        {
          PersistedStateLocation = -2147483643;
        }
        else
        {
          memcpy_0(a4, (char *)Heap + (unsigned int)Heap[2], v21);
          v21 = Heap[3];
        }
        *a5 = v21;
      }
    }
    else
    {
      v11 = Heap[3];
      if ( v11 < 2 )
      {
        PersistedStateLocation = -1073741772;
      }
      else
      {
        v12 = (unsigned int)Heap[2];
        v13 = v11 & 0xFFFFFFFE;
        v14 = v13;
        Heap[3] = v13;
        if ( !*(_WORD *)((char *)Heap + v12 + v13 - 2) )
        {
          Heap[3] = v13 - 2;
          v14 = v13 - 2;
        }
        v15 = v14;
        if ( *a5 >= (unsigned __int64)v14 + 2 && a4 )
        {
          memcpy_0(a4, (char *)Heap + v12, v14);
          *(_WORD *)&a4[Heap[3]] = 0;
          v15 = Heap[3];
        }
        else
        {
          PersistedStateLocation = -2147483643;
        }
        *a5 = v15 + 2;
      }
    }
  }
LABEL_14:
  if ( DestinationString )
  {
    NtClose(DestinationString);
    DestinationString = 0LL;
  }
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)PersistedStateLocation;
}
