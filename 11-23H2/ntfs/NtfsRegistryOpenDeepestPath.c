/*
 * XREFs of NtfsRegistryOpenDeepestPath @ 0x1C01BD0D4
 * Callers:
 *     NtfsSetupWatchForRegistryChanges @ 0x1C01BCF64 (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsWatchForRegistryChanges @ 0x1C024FAE0 (NtfsWatchForRegistryChanges.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRegistryOpenDeepestPath(_UNICODE_STRING *a1, HANDLE *a2, bool *a3)
{
  USHORT Length; // r14
  NTSTATUS v7; // ebx
  USHORT v9; // dx
  PWCH Buffer; // r8
  unsigned __int64 v11; // rax
  WCHAR v12; // cx
  char v13; // al
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF

  Length = a1->Length;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  while ( 1 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = a1;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenKey(a2, 0x10u, &ObjectAttributes);
    if ( v7 >= 0 )
    {
      *a3 = a1->Length == Length;
      return (unsigned int)v7;
    }
    v9 = a1->Length;
    if ( !a1->Length )
      break;
    Buffer = a1->Buffer;
    do
    {
      v11 = v9;
      v9 -= 2;
      v12 = Buffer[(v11 >> 1) - 1];
      a1->Length = v9;
    }
    while ( v12 != 92 && v9 );
    if ( !v9 )
      break;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
  }
  v13 = NtfsStatusDebugFlags;
  v7 = -1073741766;
  a1->Length = Length;
  *a3 = 0;
  if ( v13 )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0x1A0FAEu);
  return (unsigned int)v7;
}
