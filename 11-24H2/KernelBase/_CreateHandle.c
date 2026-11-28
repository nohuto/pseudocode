/*
 * XREFs of _CreateHandle @ 0x18015CA84
 * Callers:
 *     _CreatePseudoConsole @ 0x180117BD8 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CreateHandle(HANDLE *a1, __int64 a2, ACCESS_MASK a3, void *a4, char a5, ULONG OpenOptions)
{
  __int64 v6; // rax
  _WORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+34h] [rbp-4Ch]
  __int64 v10; // [rsp+38h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  v10 = a2;
  v9 = 0;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  v8[0] = 2 * v6;
  ObjectAttributes.RootDirectory = a4;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v8[1] = 2 * v6 + 2;
  ObjectAttributes.Attributes = a5 != 0 ? 66 : 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  IoStatusBlock = 0LL;
  return NtOpenFile(a1, a3, &ObjectAttributes, &IoStatusBlock, 7u, OpenOptions);
}
