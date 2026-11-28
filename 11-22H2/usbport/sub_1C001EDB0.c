/*
 * XREFs of sub_1C001EDB0 @ 0x1C001EDB0
 * Callers:
 *     sub_1C0001160 @ 0x1C0001160 (sub_1C0001160.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

char __fastcall sub_1C001EDB0(__int64 a1, ULONG_PTR a2)
{
  char v4; // si
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx

  v4 = 0;
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x6F6D7455u);
  v5 = MEMORY[0xFFFFF78000000320];
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = SHIDWORD(v5);
    *(_QWORD *)(v7 + 16) = (unsigned int)v5;
    *(_DWORD *)v7 = 1265593716;
    *(_QWORD *)(v7 + 24) = a2;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xFFFFFFFD) != 0 && v5 > *(_QWORD *)(a2 + 40) )
  {
    v4 = 1;
    *(_DWORD *)(a2 + 16) = 2;
  }
  return v4;
}
