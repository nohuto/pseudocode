/*
 * XREFs of sub_1C002A6CC @ 0x1C002A6CC
 * Callers:
 *     sub_1C0027338 @ 0x1C0027338 (sub_1C0027338.c)
 *     sub_1C0027BC8 @ 0x1C0027BC8 (sub_1C0027BC8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C002A6CC(__int64 a1)
{
  int *v1; // rbx
  unsigned int v2; // edx
  _DWORD *v3; // r8
  _DWORD *v4; // r10
  unsigned int v5; // ecx
  __int64 v6; // r9
  __int64 v7; // r11
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 result; // rax

  v1 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = v1[290];
  v3 = v1 + 291;
  v4 = v1 + 291;
  v5 = 0;
  v6 = 32LL;
  v7 = 32LL;
  do
  {
    v8 = v2 - *v4++;
    if ( v8 <= v5 )
      v8 = v5;
    v5 = v8;
    --v7;
  }
  while ( v7 );
  v1[281] = v8;
  v9 = v2;
  do
  {
    result = v2 - *v3++;
    if ( (unsigned int)result >= v9 )
      result = v9;
    v9 = result;
    --v6;
  }
  while ( v6 );
  if ( (_DWORD)result == v2 )
    result = 0LL;
  v1[280] = result;
  return result;
}
