/*
 * XREFs of sub_180165D00 @ 0x180165D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005FD00 @ 0x18005FD00 (sub_18005FD00.c)
 */

char __fastcall sub_180165D00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  const CHAR *v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  const CHAR *v9; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_180380290 > 5 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v7 = *(_DWORD *)(a2 + 64);
    v9 = *(const CHAR **)(a2 + 48);
    v6 = *(const CHAR **)(a2 + 56);
    v8 = *(_DWORD *)(a2 + 8);
    sub_18005FD00(a1, byte_180345BDB, (const GUID *)(v4 + 8), a4, (__int64)&v8, &v6, &v9, (__int64)&v7);
  }
  return 0;
}
