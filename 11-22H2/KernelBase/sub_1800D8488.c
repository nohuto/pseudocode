/*
 * XREFs of sub_1800D8488 @ 0x1800D8488
 * Callers:
 *     sub_1800BC234 @ 0x1800BC234 (sub_1800BC234.c)
 * Callees:
 *     sub_18008A9B0 @ 0x18008A9B0 (sub_18008A9B0.c)
 *     sub_1800D5C54 @ 0x1800D5C54 (sub_1800D5C54.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800D8488(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  _QWORD **v3; // rdx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  void *v6; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 88);
  if ( v2 )
    sub_18008A9B0(v2);
  v3 = *(_QWORD ***)(a1 + 64);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      sub_1800D5C54((__int64)v2, v4);
      v4 = v5;
    }
    while ( v5 );
  }
  sub_1800E7764(*(PVOID *)(a1 + 64));
  v6 = *(void **)(a1 + 40);
  if ( v6 )
  {
    sub_1800E7764(v6);
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return sub_1800E5834(a1 + 16);
}
