/*
 * XREFs of sub_18001D594 @ 0x18001D594
 * Callers:
 *     sub_18001B1C4 @ 0x18001B1C4 (sub_18001B1C4.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

__int64 __fastcall sub_18001D594(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  if ( *(_BYTE *)a1 )
    sub_18001D5E8(*(_QWORD *)(a1 + 48));
  v2 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 48) = 0LL;
  result = sub_18001D5E8(v2);
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    result = sub_18001D5E8(v4);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return result;
}
