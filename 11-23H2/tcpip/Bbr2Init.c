/*
 * XREFs of Bbr2Init @ 0x1C01549BC
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007E440 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     bbr_init_pacing_rate_from_rtt @ 0x1C01567B4 (bbr_init_pacing_rate_from_rtt.c)
 */

__int64 __fastcall Bbr2Init(__int64 a1)
{
  __int64 MicrosecondCount; // rax
  int v3; // ecx
  __int64 v4; // r9
  unsigned __int64 v5; // kr00_8
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned __int64 v8; // r8
  _WORD *v9; // rdx
  __int16 v10; // ax
  int *v11; // rcx
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  int v21; // eax
  int v22; // r9d
  unsigned int v23; // r9d
  unsigned int v24; // eax
  __int16 v25; // ax
  unsigned __int64 v26; // rcx
  __int64 result; // rax

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v3 = *(_DWORD *)(a1 + 340);
  v4 = 8LL;
  *(_DWORD *)(a1 + 332) |= 0x100000u;
  *(_DWORD *)(a1 + 336) = 1073922787;
  *(_DWORD *)(a1 + 344) = *(_DWORD *)(a1 + 344) & 0xFFE00000 | 0xB8D40;
  v5 = MicrosecondCount;
  *(_WORD *)(a1 + 350) = 10496;
  v6 = v3 & 0xE7E00000 | 0x180D90A4;
  LODWORD(MicrosecondCount) = *(_DWORD *)(a1 + 368) & 0xF01FFFFF;
  *(_DWORD *)(a1 + 340) = v6;
  *(_DWORD *)(a1 + 368) = MicrosecondCount | 0x10000000;
  v7 = 1000 * ((v6 >> 4) & 0x1F);
  v8 = v5 / 0x3E8;
  if ( v7 > 0x1388 )
    LOWORD(v7) = 5000;
  v9 = (_WORD *)(a1 + 352);
  v10 = v7 | *(_WORD *)(a1 + 348) & 0xC000;
  v11 = (int *)&unk_1C01EDD20;
  *(_WORD *)(a1 + 348) = v10;
  do
  {
    v12 = *v11++;
    if ( v12 > 1023 )
      LOWORD(v12) = 1023;
    *v9++ = v12;
    --v4;
  }
  while ( v4 );
  v13 = *(_DWORD *)(a1 + 200);
  HIDWORD(v15) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  LODWORD(v15) = v13 % *(_DWORD *)(a1 + 168);
  v14 = v13 / *(_DWORD *)(a1 + 168);
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 232) = v8;
  if ( v14 > 0x7F )
    v14 = 127;
  *(_DWORD *)(a1 + 220) = v8;
  v16 = *(_DWORD *)(a1 + 252);
  *(_DWORD *)(a1 + 248) &= 0xFBBFFFFF;
  *(_DWORD *)(a1 + 204) = -1;
  *(_DWORD *)(a1 + 252) = v16 & 0x1FFFFFF | (v14 << 25);
  v17 = *(_DWORD *)(a1 + 728);
  *(_DWORD *)(a1 + 228) = v17;
  *(_DWORD *)(a1 + 216) = v17;
  *(_BYTE *)(a1 + 806) = *(_BYTE *)(a1 + 806) & 0xF1 | 8;
  bbr_init_pacing_rate_from_rtt(a1, v15);
  *(_BYTE *)(a1 + 806) &= ~0x10u;
  *(_DWORD *)(a1 + 252) &= 0xFE3FFFFF;
  *(_DWORD *)(a1 + 248) &= 0xFC5FFFF0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  v18 = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL);
  v19 = dword_1C02277F0;
  v20 = *(_DWORD *)(a1 + 272) & 0xFC000000;
  *(_DWORD *)(a1 + 264) = v18;
  *(_DWORD *)(a1 + 268) = 0;
  v21 = *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a1 + 340) |= 0x20000000u;
  v22 = *(_DWORD *)(a1 + 248);
  *(_DWORD *)(a1 + 344) = v21 & 0xC01FFFFF | 0x28000000;
  v23 = v22 & 0xFFFFFDFF;
  *(_BYTE *)(a1 + 368) = 76;
  v24 = *(_DWORD *)(a1 + 368) & 0xFFF100FF;
  *(_WORD *)(a1 + 372) = 1318;
  *(_BYTE *)(a1 + 374) = 63;
  *(_DWORD *)(a1 + 368) = v24 | 0x110000;
  *(_DWORD *)(a1 + 372) = *(_DWORD *)(a1 + 372) & 0xF0FFFFFF | 0x2000000;
  *(_DWORD *)(a1 + 376) = *(_DWORD *)(a1 + 376) & 0xFC000000 | 0x1E8480;
  *(_DWORD *)(a1 + 380) = *(_DWORD *)(a1 + 380) & 0xF8000000 | 0x40F4240;
  if ( v19 > 3 )
    LOWORD(v19) = 3;
  v25 = ((_WORD)v19 << 14) | *(_WORD *)(a1 + 348) & 0x3FFF;
  v26 = *(unsigned int *)(a1 + 168);
  *(_WORD *)(a1 + 348) = v25;
  result = (unsigned int)(*(_QWORD *)(a1 + 1088) / v26) + 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_DWORD *)(a1 + 332) &= 0xFFF00000;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 296) = -1;
  *(_DWORD *)(a1 + 300) = 0;
  *(_DWORD *)(a1 + 312) = -1;
  *(_DWORD *)(a1 + 316) = -1;
  *(_DWORD *)(a1 + 320) = -1;
  *(_QWORD *)(a1 + 324) = 0LL;
  *(_DWORD *)(a1 + 1100) = 0;
  *(_DWORD *)(a1 + 272) = v20 & 0xEFFFFFFF;
  *(_DWORD *)(a1 + 248) = v23 & 0xFFFFFE0F;
  *(_DWORD *)(a1 + 276) = result;
  return result;
}
