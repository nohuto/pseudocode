/*
 * XREFs of sub_1C00391B0 @ 0x1C00391B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 */

__int64 __fastcall sub_1C00391B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, const GUID *a7)
{
  char v9; // dl
  char v10; // r8
  const EVENT_DESCRIPTOR *v11; // r9
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v9 = *(_BYTE *)(a3 + 128) & 0x7F | (*(_BYTE *)(v16 + 32) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  v10 = v9 ^ (v9 ^ (32 * *((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v16 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v10;
  *(_BYTE *)(a3 + 128) = v10 ^ (*((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v16 + 2) + 14) ^ v10) & 3;
  *(_DWORD *)(v16 + 32) |= 2u;
  switch ( *(_WORD *)(v16 + 2) )
  {
    case 0x17:
      goto LABEL_16;
    case 0x18:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C00436F0;
      goto LABEL_17;
    case 0x19:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0043920;
      goto LABEL_17;
    case 0x1A:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0043860;
      goto LABEL_17;
    case 0x1B:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0043A50;
      goto LABEL_17;
    case 0x1C:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C00438A0;
      goto LABEL_17;
    case 0x1F:
      v11 = (const EVENT_DESCRIPTOR *)&unk_1C0043A00;
      goto LABEL_17;
  }
  if ( *(_WORD *)(v16 + 2) != 32 )
  {
LABEL_16:
    v11 = (const EVENT_DESCRIPTOR *)&unk_1C0043960;
    goto LABEL_17;
  }
  v11 = (const EVENT_DESCRIPTOR *)&unk_1C00438E0;
LABEL_17:
  sub_1C0011C70(a1, a4, a6, v11, a7, (__int64)&v15, v13, (__int64)&v16, v14, v16, 136);
  sub_1C000DA20(v16);
  return 259LL;
}
