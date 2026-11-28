/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18002F4C0
 * Callers:
 *     LocalBaseRegQueryValue @ 0x180030480 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegMapClassRegistrationKey @ 0x18017CAF0 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegOpenClassKey @ 0x18017CC30 (BaseRegOpenClassKey.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x180030E30 (ConstructKernelKeyPath.c)
 *     Wow64NtOpenKey @ 0x18005E860 (Wow64NtOpenKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKeyFromLocation(
        __int64 a1,
        void *a2,
        void *a3,
        int a4,
        char a5,
        char a6,
        _QWORD *a7,
        __int64 a8)
{
  HANDLE v9; // r10
  _WORD *v11; // rax
  NTSTATUS appended; // edi
  USHORT v13; // bx
  WCHAR *Heap; // r14
  int v15; // ebx
  unsigned int v16; // esi
  ACCESS_MASK v17; // esi
  __int64 v18; // rcx
  _WORD *v19; // rdx
  __int16 v20; // ax
  void *p_DestinationString; // rax
  __int64 v22; // rbx
  NTSTATUS v23; // ebx
  __int64 v24; // r8
  _WORD *v25; // r9
  bool v26; // zf
  void *v27; // rax
  NTSTATUS v28; // ebx
  char v30; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v31[7]; // [rsp+31h] [rbp-CFh] BYREF
  __int64 KeySetInformation; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v35; // [rsp+50h] [rbp-B0h]
  PVOID v36; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+70h] [rbp-90h]
  __int128 v39; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  int KeyInformation; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING v47; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING SourceString; // [rsp+F0h] [rbp-10h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  _OBJECT_ATTRIBUTES v50; // [rsp+130h] [rbp+30h] BYREF
  char v51; // [rsp+160h] [rbp+60h] BYREF
  char v52; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v53[528]; // [rsp+180h] [rbp+80h] BYREF

  v35 = a7;
  v9 = a2;
  KeySetInformation = a8;
  v11 = *(_WORD **)(a1 + 16);
  appended = -1073741772;
  v36 = a3;
  KeyHandle = a2;
  v13 = *v11 + 362;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v53;
  }
  else
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 3221225495LL;
    v9 = KeyHandle;
  }
  DestinationString.MaximumLength = v13;
  v15 = a4 & 0x300;
  v16 = a4 & 0xFFFFFCFF;
  DestinationString.Buffer = Heap;
  if ( g_Win64Registry && !v15 && NtQueryKey(v9, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength) >= 0 )
    v15 = KeyInformation & 0x300;
  v17 = v15 | v16;
  if ( (a5 & 2) == 0 )
    goto LABEL_24;
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    *((_QWORD *)&v37 + 1) = KeyHandle;
    LODWORD(v37) = 48;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    p_DestinationString = v36;
  }
  else
  {
    v18 = *(unsigned __int16 *)(a1 + 4);
    v19 = *(_WORD **)(a1 + 16);
    if ( v19[v18 + 2] )
    {
      Source.Buffer = &v19[v18 + 1];
      v20 = 1;
    }
    else
    {
      Source.Buffer = &v19[v18 + 2];
      v20 = 0;
    }
    Source.Length = *v19 + 2 * (v20 - v18);
    appended = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( appended < 0 )
      goto LABEL_41;
    RtlCopyUnicodeString(&DestinationString, &KeyPath);
    RtlFreeUnicodeString(&KeyPath);
    appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes");
    if ( appended < 0 )
      goto LABEL_41;
    appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
    if ( appended < 0 )
      goto LABEL_41;
    LODWORD(v37) = 48;
    *((_QWORD *)&v37 + 1) = 0LL;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    p_DestinationString = &DestinationString;
  }
  v22 = KeySetInformation;
  *(_QWORD *)&v38 = p_DestinationString;
  v39 = 0LL;
  if ( !KeySetInformation )
  {
    *(_OWORD *)&ObjectAttributes.Length = v37;
    *(_OWORD *)&ObjectAttributes.ObjectName = v38;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v17,
                 (unsigned int)&ObjectAttributes,
                 (unsigned int)&v33,
                 (unsigned int)&v51,
                 (__int64)&v30,
                 (__int64)&P);
    if ( appended < 0 )
      goto LABEL_25;
    v23 = NtOpenKeyEx(&Handle, v17, &ObjectAttributes, a6 & 0x1C);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v23 >= 0 )
    {
      if ( v30 )
      {
        if ( v33 )
        {
          v33 &= 0xF01u;
          appended = NtSetInformationKey(Handle, KeySetHandleTagsInformation, &v33, 4u);
          if ( appended < 0 )
          {
            NtClose(Handle);
            goto LABEL_24;
          }
        }
      }
      *v35 = Handle;
    }
    appended = v23;
LABEL_24:
    v22 = KeySetInformation;
    goto LABEL_25;
  }
  appended = Wow64NtOpenKey(v35, v17, &v37, a6 & 0x1C, KeySetInformation);
LABEL_25:
  if ( (a5 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_41;
    goto LABEL_51;
  }
  if ( appended >= 0 )
    goto LABEL_51;
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v37 + 1) = KeyHandle;
    LODWORD(v37) = 48;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    v27 = v36;
  }
  else
  {
    RtlInitUnicodeStringEx(&SourceString, L"\\Registry\\Machine\\Software\\Classes");
    v24 = *(unsigned __int16 *)(a1 + 4);
    v25 = *(_WORD **)(a1 + 16);
    v26 = v25[v24 + 2] == 0;
    v47.Buffer = &v25[v24 - (v25[v24 + 2] != 0) + 2];
    v47.Length = *v25 + 2 * (!v26 - (_WORD)v24);
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    appended = RtlAppendUnicodeStringToString(&DestinationString, &v47);
    if ( appended < 0 )
      goto LABEL_41;
    LODWORD(v37) = 48;
    *((_QWORD *)&v37 + 1) = 0LL;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    v27 = &DestinationString;
  }
  *(_QWORD *)&v38 = v27;
  v39 = 0LL;
  if ( v22 )
  {
    appended = Wow64NtOpenKey(v35, v17, &v37, a6 & 0x1C, v22);
    goto LABEL_40;
  }
  *(_OWORD *)&v50.Length = v37;
  *(_OWORD *)&v50.ObjectName = v38;
  *(_OWORD *)&v50.SecurityDescriptor = 0LL;
  appended = ConstructKernelKeyPath(
               v17,
               (unsigned int)&v50,
               (unsigned int)&KeySetInformation,
               (unsigned int)&v52,
               (__int64)v31,
               (__int64)&v36);
  if ( appended >= 0 )
  {
    v28 = NtOpenKeyEx(&KeyHandle, v17, &v50, a6 & 0x1C);
    if ( v36 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
    if ( v28 >= 0 )
    {
      if ( v31[0] )
      {
        if ( (_DWORD)KeySetInformation )
        {
          LODWORD(KeySetInformation) = KeySetInformation & 0xF01;
          appended = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( appended < 0 )
          {
            NtClose(KeyHandle);
            goto LABEL_41;
          }
        }
      }
      *v35 = KeyHandle;
    }
    appended = v28;
LABEL_40:
    if ( appended < 0 )
      goto LABEL_41;
LABEL_51:
    *v35 |= 2uLL;
  }
LABEL_41:
  if ( Heap != (WCHAR *)v53 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
