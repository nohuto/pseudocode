/*
 * XREFs of sub_180160F64 @ 0x180160F64
 * Callers:
 *     PackageFullNameFromId_0 @ 0x1800FD71A (PackageFullNameFromId_0.c)
 * Callees:
 *     sub_18001AAA0 @ 0x18001AAA0 (sub_18001AAA0.c)
 */

char __fastcall sub_180160F64(unsigned __int16 *a1, unsigned int a2, _DWORD *a3, wchar_t *a4)
{
  __int64 v7; // rax
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v10 = *a1;
  v9 = a1[1];
  v8 = a1[2];
  if ( (int)sub_18001AAA0(a4, a2, L"%hu.%hu.%hu.%hu", a1[3], v8, v9, v10) < 0 )
    return 0;
  v7 = -1LL;
  do
    ++v7;
  while ( a4[v7] );
  *a3 = v7;
  return 1;
}
