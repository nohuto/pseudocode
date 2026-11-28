/*
 * XREFs of sub_1C003F894 @ 0x1C003F894
 * Callers:
 *     sub_1C00350C0 @ 0x1C00350C0 (sub_1C00350C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C003F894(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 Pool2; // rax
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 != -16 )
  {
    Pool2 = ExAllocatePool2(64LL, 0x8000LL, 1885500277LL);
    if ( Pool2 )
      *v1 = Pool2;
  }
  result = *v1;
  if ( *v1 )
  {
    *(_DWORD *)a1 = 0;
    result += 32736LL;
    *(_DWORD *)(a1 + 4) = 0x8000;
    *(_QWORD *)(a1 + 24) = result;
    *(_DWORD *)(a1 + 8) = 1023;
  }
  return result;
}
