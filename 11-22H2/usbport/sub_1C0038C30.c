/*
 * XREFs of sub_1C0038C30 @ 0x1C0038C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 */

__int64 __fastcall sub_1C0038C30(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, const GUID *a7)
{
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v11; // rcx
  char v12; // r8
  const EVENT_DESCRIPTOR *v13; // r9
  __int64 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+78h] [rbp+18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF

  v18 = a3;
  v17 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = a3;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1162113895;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = v18;
    v8 = v18;
  }
  *(_WORD *)(v8 + 134) = *(_WORD *)(v8 + 36);
  *(_BYTE *)(v8 + 129) = *((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v18 + 2) + 15);
  *(_BYTE *)(v8 + 128) ^= (*(_BYTE *)(v8 + 128) ^ (32
                                                 * *((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v18 + 2) + 13))) & 0x60;
  v12 = *(_BYTE *)(v8 + 128) & 0x7F | (*((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v18 + 2) + 12) << 7);
  *(_BYTE *)(v8 + 128) = v12;
  *(_BYTE *)(v8 + 128) = v12 & 0xE0 | *((_BYTE *)&off_1C0043140 + 24 * *(unsigned __int16 *)(v18 + 2) + 14) & 3;
  *(_DWORD *)(v18 + 32) |= 2u;
  if ( *(char *)(v8 + 128) >= 0 )
    *(_DWORD *)(v18 + 32) &= ~1u;
  else
    *(_DWORD *)(v18 + 32) |= 1u;
  switch ( *(_WORD *)(v18 + 2) )
  {
    case 0xB:
      goto LABEL_17;
    case 0xC:
      v13 = (const EVENT_DESCRIPTOR *)&unk_1C00437B0;
      goto LABEL_18;
    case 0x24:
      v13 = (const EVENT_DESCRIPTOR *)&unk_1C0043A80;
      goto LABEL_18;
    case 0x25:
      v13 = (const EVENT_DESCRIPTOR *)&unk_1C0043A70;
      goto LABEL_18;
    case 0x28:
      v13 = (const EVENT_DESCRIPTOR *)&unk_1C00439B0;
      goto LABEL_18;
  }
  if ( *(_WORD *)(v18 + 2) != 41 )
  {
LABEL_17:
    v13 = (const EVENT_DESCRIPTOR *)&unk_1C0043760;
    goto LABEL_18;
  }
  v13 = (const EVENT_DESCRIPTOR *)&unk_1C0043810;
LABEL_18:
  sub_1C0011C70(a1, a4, a6, v13, a7, (__int64)&v17, v15, (__int64)&v18, v16, v18, 136);
  sub_1C000DA20(v18);
  return 259LL;
}
