/*
 * XREFs of NtfsFileNameIsInExpression @ 0x1C0166F8C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ED98 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileNameIsInExpression(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int16 v4; // ax
  __int16 v5; // ax
  __int64 v6; // rax
  __int16 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+22h] [rbp-26h]
  __int16 v10; // [rsp+26h] [rbp-22h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  _WORD v12[2]; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+34h] [rbp-14h]
  __int64 v14; // [rsp+38h] [rbp-10h]

  v4 = 2 * *(unsigned __int8 *)(a2 + 64);
  v13 = 0;
  v12[1] = v4;
  v12[0] = v4;
  v14 = a2 + 66;
  v5 = *(unsigned __int8 *)(a3 + 64);
  v10 = 0;
  v9 = (unsigned __int16)(2 * v5);
  v8 = 2 * v5;
  v6 = a3 + 66;
  LOBYTE(a3) = a4;
  v11 = v6;
  return FsRtlIsNameInUnUpcasedExpression(v12, &v8, a3, a1);
}
