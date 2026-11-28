/*
 * XREFs of sub_1C0002CE0 @ 0x1C0002CE0
 * Callers:
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C0035E64 @ 0x1C0035E64 (sub_1C0035E64.c)
 *     sub_1C003DBB8 @ 0x1C003DBB8 (sub_1C003DBB8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

_DWORD *__fastcall sub_1C0002CE0(__int64 a1, _DWORD *a2, int a3)
{
  _DWORD *v6; // r9
  _DWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx

  sub_1C00117B0(*(_QWORD *)(a1 + 64));
  v6 = a2;
  v7 = 0LL;
  v8 = 0LL;
  while ( *v6 != a3 )
  {
    v8 = (unsigned int)(v8 + 1);
    v6 += 3;
    if ( (unsigned int)v8 >= 5 )
      goto LABEL_6;
  }
  v7 = &a2[3 * v8];
LABEL_6:
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1348692071;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = v7;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  return v7;
}
