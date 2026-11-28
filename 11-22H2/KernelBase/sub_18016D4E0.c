/*
 * XREFs of sub_18016D4E0 @ 0x18016D4E0
 * Callers:
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 * Callees:
 *     sub_1800FE3DE @ 0x1800FE3DE (sub_1800FE3DE.c)
 *     sub_1800FE472 @ 0x1800FE472 (sub_1800FE472.c)
 *     sub_1800FE4F8 @ 0x1800FE4F8 (sub_1800FE4F8.c)
 */

ULONG __fastcall sub_18016D4E0(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  _DWORD *v6; // rsi
  unsigned int v7; // ebx
  _DWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_1800FE472(&v8, a1, 8u);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  v6 = v8;
  v7 = 0;
  v8[1] = *(_DWORD *)(a2 + 224);
  *v6 = ((4 * *(_DWORD *)(a2 + 224) + 7) & 0xFFFFFFF8) + 8;
  if ( v6[1] )
  {
    do
    {
      v4 = sub_1800FE4F8(a1, (char *)(32LL * v7 + a2 + 232), 4u);
      if ( v4 < 0 )
        return RtlNtStatusToDosError(v4);
    }
    while ( ++v7 < v6[1] );
  }
  v4 = sub_1800FE3DE(a1);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  return 0;
}
