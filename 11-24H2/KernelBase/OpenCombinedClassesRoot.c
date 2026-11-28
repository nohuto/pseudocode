/*
 * XREFs of OpenCombinedClassesRoot @ 0x1800CE1C0
 * Callers:
 *     LocalOpenClassesRoot @ 0x1800CDD10 (LocalOpenClassesRoot.c)
 *     OpenClassesRootInternal @ 0x1800CDE44 (OpenClassesRootInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD10 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18004BE80 (ConstructKernelKeyPath.c)
 */

NTSTATUS __fastcall OpenCombinedClassesRoot(ACCESS_MASK DesiredAccess, HANDLE *a2, void *a3)
{
  NTSTATUS result; // eax
  int v7; // ebx
  NTSTATUS v8; // esi
  int KeySetInformation; // [rsp+38h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-51h] BYREF
  PVOID P; // [rsp+48h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-41h] BYREF
  __int64 v13; // [rsp+60h] [rbp-31h] BYREF
  __int16 v14; // [rsp+68h] [rbp-29h]
  char v15; // [rsp+6Ah] [rbp-27h]
  _UNICODE_STRING KeyPath; // [rsp+70h] [rbp-21h] BYREF
  __int128 v17; // [rsp+80h] [rbp-11h] BYREF
  __int128 v18; // [rsp+90h] [rbp-1h]
  __int128 v19; // [rsp+A0h] [rbp+Fh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp+1Fh] BYREF
  bool v21; // [rsp+110h] [rbp+7Fh] BYREF

  HIDWORD(v18) = 0;
  DWORD1(v17) = 0;
  KeyPath = 0LL;
  DestinationString = 0LL;
  result = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( result < 0 )
    return result;
  DestinationString.MaximumLength = KeyPath.MaximumLength + 18;
  DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                     NtCurrentPeb()->ProcessHeap,
                                     0,
                                     (unsigned __int16)(KeyPath.MaximumLength + 18));
  if ( !DestinationString.Buffer )
  {
    RtlFreeUnicodeString(&KeyPath);
    return -1073741670;
  }
  RtlCopyUnicodeString(&DestinationString, &KeyPath);
  RtlAppendUnicodeToString(&DestinationString, L"_Classes");
  *((_QWORD *)&v17 + 1) = 0LL;
  *(_QWORD *)&v18 = &DestinationString;
  LODWORD(v17) = 48;
  DWORD2(v18) = 64;
  v19 = 0LL;
  if ( a3 )
  {
    v7 = Wow64NtOpenKey(a2, DesiredAccess, &v17, 0, a3);
  }
  else
  {
    P = 0LL;
    KeyHandle = 0LL;
    KeySetInformation = 0;
    v13 = 0LL;
    v14 = 0;
    v15 = 0;
    v21 = 0;
    *(_OWORD *)&ObjectAttributes.Length = v17;
    *(_OWORD *)&ObjectAttributes.ObjectName = v18;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ConstructKernelKeyPath(
           DesiredAccess,
           (__int64)&ObjectAttributes,
           &KeySetInformation,
           (__int64)&v13,
           &v21,
           (_UNICODE_STRING **)&P);
    if ( v7 >= 0 )
    {
      v8 = NtOpenKeyEx(&KeyHandle, DesiredAccess, &ObjectAttributes, 0);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v8 >= 0 )
      {
        if ( v21 )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            v7 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( v7 < 0 )
            {
              NtClose(KeyHandle);
              goto LABEL_11;
            }
          }
        }
        *a2 = KeyHandle;
      }
      v7 = v8;
    }
  }
LABEL_11:
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&KeyPath);
  if ( v7 >= 0 )
    *a2 = (HANDLE)((unsigned __int64)*a2 | 2);
  return v7;
}
