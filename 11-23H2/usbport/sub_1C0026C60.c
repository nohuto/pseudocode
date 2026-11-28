/*
 * XREFs of sub_1C0026C60 @ 0x1C0026C60
 * Callers:
 *     sub_1C00350C0 @ 0x1C00350C0 (sub_1C00350C0.c)
 * Callees:
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     sub_1C00269F4 @ 0x1C00269F4 (sub_1C00269F4.c)
 *     sub_1C002C87C @ 0x1C002C87C (sub_1C002C87C.c)
 */

__int64 __fastcall sub_1C0026C60(__int64 a1)
{
  int v1; // eax
  __int64 *v2; // r14
  unsigned int v3; // ebx
  __int64 v6; // rcx
  int v7; // edi
  unsigned int v8; // eax
  __int64 Pool2; // rax
  int v10; // eax
  int v11; // eax

  v1 = *(_DWORD *)(a1 + 1320);
  v2 = (__int64 *)(a1 + 5264);
  v3 = 0;
  *(_QWORD *)(a1 + 5264) = 0LL;
  if ( (v1 & 0x10) == 0 )
    return 0LL;
  v6 = *(_QWORD *)(a1 + 1096);
  v7 = *(_DWORD *)(v6 + 60) & 0x410;
  if ( (v1 & 0x400) != 0 )
    v8 = *(_DWORD *)(v6 + 684);
  else
    v8 = dword_1C00496F4;
  if ( !v8 || !v2 )
    return (unsigned int)-1073741811;
  Pool2 = ExAllocatePool2(64LL, v8, 1885500277LL);
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  *v2 = Pool2;
  if ( v7 == 16 )
  {
    sub_1C002C87C(Pool2);
    return v3;
  }
  if ( v7 != 1040 )
    return (unsigned int)-1073741811;
  v10 = sub_1C00269F4((_QWORD *)a1);
  v11 = sub_1C0015E08(v10);
  return (unsigned int)sub_1C00139F0(0LL, v11);
}
