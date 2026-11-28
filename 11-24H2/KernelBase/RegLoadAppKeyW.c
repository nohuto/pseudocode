/*
 * XREFs of RegLoadAppKeyW @ 0x1800A7DE0
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62B0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegLoadAppKeyA @ 0x1801262A0 (RegLoadAppKeyA.c)
 * Callees:
 *     BuildRootKeyName @ 0x1800A8024 (BuildRootKeyName.c)
 */

LSTATUS __stdcall RegLoadAppKeyW(LPCWSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  char v5; // si
  ULONG v6; // ebx
  PWCH Buffer; // rdi
  NTSTATUS inited; // eax
  HANDLE ContainingDirectory; // rax
  ULONG v10; // r8d
  NTSTATUS v11; // esi
  NTSTATUS v13; // ecx
  _UNICODE_STRING NtName_8; // [rsp+48h] [rbp-81h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-71h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+68h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES SourceFile; // [rsp+88h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES TargetKey; // [rsp+B8h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp+1Fh] BYREF
  __int128 v20; // [rsp+F8h] [rbp+2Fh]

  v5 = dwOptions;
  v6 = 0;
  Buffer = 0LL;
  DestinationString = 0LL;
  memset(&TargetKey, 0, 44);
  memset(&SourceFile, 0, 44);
  *(_OWORD *)P = 0LL;
  NtName_8 = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  v20 = 0LL;
  if ( Reserved || (dwOptions & 0xFFFFFFFC) != 0 )
    return 87;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
  if ( inited < 0 || (inited = BuildRootKeyName((PUNICODE_STRING)P), inited < 0) )
  {
    v13 = inited;
LABEL_18:
    v6 = RtlNtStatusToDosError(v13);
    goto LABEL_11;
  }
  TargetKey.ObjectName = (PUNICODE_STRING)P;
  TargetKey.Length = 48;
  TargetKey.RootDirectory = 0LL;
  TargetKey.Attributes = 64;
  *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
  if ( RtlDosPathNameToRelativeNtPathName_U(DestinationString.Buffer, &NtName_8, 0LL, &RelativeName) )
  {
    Buffer = NtName_8.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtName_8 = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    SourceFile.RootDirectory = ContainingDirectory;
    SourceFile.Length = 48;
    SourceFile.ObjectName = &NtName_8;
    SourceFile.Attributes = 64;
    v10 = (32 * (v5 & 1) + 16) | 0x8000;
    *(_OWORD *)&SourceFile.SecurityDescriptor = 0LL;
    if ( (v5 & 2) == 0 )
      v10 = 32 * (v5 & 1) + 16;
    v11 = NtLoadKeyEx(&TargetKey, &SourceFile, v10, 0LL);
    RtlReleaseRelativeName(&RelativeName);
    if ( v11 >= 0 )
      goto LABEL_11;
    v13 = v11;
    goto LABEL_18;
  }
  v6 = 87;
LABEL_11:
  if ( P[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  return v6;
}
