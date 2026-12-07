/*
 * XREFs of NtfsFileNameIsInExpression
 * Callers:
 *     NtfsQueryDirectory
 *     NtfsRestartIndexEnumeration
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsFileNameIsInExpression(PWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  USHORT v4; // ax
  __int16 v5; // ax
  UNICODE_STRING v7; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = 2 * *(unsigned __int8 *)(a2 + 64);
  *(_DWORD *)(&v8.MaximumLength + 1) = 0;
  v8.MaximumLength = v4;
  v8.Length = v4;
  v8.Buffer = (PWCH)(a2 + 66);
  v5 = *(unsigned __int8 *)(a3 + 64);
  *(&v7.MaximumLength + 2) = 0;
  *(_DWORD *)&v7.MaximumLength = (unsigned __int16)(2 * v5);
  v7.Length = 2 * v5;
  v7.Buffer = (PWCH)(a3 + 66);
  return FsRtlIsNameInUnUpcasedExpression(&v8, &v7, a4, UpcaseTable);
}
