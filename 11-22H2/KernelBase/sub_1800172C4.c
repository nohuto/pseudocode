/*
 * XREFs of sub_1800172C4 @ 0x1800172C4
 * Callers:
 *     GetSerializedAtomBytes @ 0x180017220 (GetSerializedAtomBytes.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180155938 @ 0x180155938 (sub_180155938.c)
 */

__int64 __fastcall sub_1800172C4(__int64 a1, void *a2, unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1 + 24;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
  v6 = *(_DWORD *)(a1 + 4);
  if ( *a3 >= v6 )
  {
    v7 = 0;
    if ( v6 )
      memcpy(a2, *(const void **)(a1 + 16), *(unsigned int *)(a1 + 4));
    *a3 = *(_DWORD *)(a1 + 4);
  }
  else
  {
    *a3 = v6;
    v7 = -2147024774;
  }
  sub_180155938(&v9);
  return v7;
}
