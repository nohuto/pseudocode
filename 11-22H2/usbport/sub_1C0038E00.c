/*
 * XREFs of sub_1C0038E00 @ 0x1C0038E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 */

__int64 __fastcall sub_1C0038E00(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, const GUID *a7)
{
  __int16 v7; // r10
  char v10; // r8
  unsigned int v11; // ebx
  const EVENT_DESCRIPTOR *v12; // r9
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+88h] [rbp+28h] BYREF
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF

  v17 = a3;
  v16 = a2;
  v7 = *(_WORD *)(a3 + 36);
  *(_WORD *)(a3 + 130) = 0;
  *(_WORD *)(a3 + 134) = v7;
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v17 + 2) + 13))) & 0x60;
  v10 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v17 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v10;
  *(_BYTE *)(a3 + 128) = v10 & 0xE0 | *((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v17 + 2) + 14) & 3;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v17 + 2) + 15);
  if ( v7 == 2 )
  {
    v11 = 259;
    *(_DWORD *)(v17 + 32) |= 2u;
    if ( *(char *)(a3 + 128) >= 0 )
      *(_DWORD *)(v17 + 32) &= ~1u;
    else
      *(_DWORD *)(v17 + 32) |= 1u;
    if ( *(_WORD *)(v17 + 2) != 19 )
    {
      switch ( *(_WORD *)(v17 + 2) )
      {
        case 0x14:
          v12 = (const EVENT_DESCRIPTOR *)&unk_1C0043850;
          goto LABEL_14;
        case 0x15:
          v12 = (const EVENT_DESCRIPTOR *)&unk_1C0043A30;
          goto LABEL_14;
        case 0x21:
          v12 = (const EVENT_DESCRIPTOR *)&unk_1C0043790;
LABEL_14:
          sub_1C0011C70(a1, a4, a6, v12, a7, (__int64)&v16, v14, (__int64)&v17, v15, v17, 136);
          sub_1C000DA20(v17);
          return v11;
      }
    }
    v12 = (const EVENT_DESCRIPTOR *)&unk_1C00437A0;
    goto LABEL_14;
  }
  return (unsigned int)sub_1C00139F0(v17, -2147482880);
}
