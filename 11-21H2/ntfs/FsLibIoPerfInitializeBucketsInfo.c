/*
 * XREFs of FsLibIoPerfInitializeBucketsInfo @ 0x1C02A71A4
 * Callers:
 *     FsLibInitializeIoPerf @ 0x1C02A6DE8 (FsLibInitializeIoPerf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibIoPerfInitializeBucketsInfo(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r11
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // r8d
  __int16 v9; // ax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // cx
  unsigned int v13; // eax

  v2 = qword_1C00A8ED0;
  v3 = dword_1C0073940[a2];
  v4 = IoPerfGlobalContext + 48LL * a2;
  v5 = 3 * v3;
  *(_OWORD *)v4 = 0LL;
  *(_OWORD *)(v4 + 16) = 0LL;
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_WORD *)(v4 + 4) = a2;
  v6 = *(_DWORD *)(v2 + 24 * v3 + 16);
  if ( !v6 )
    goto LABEL_12;
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = 24;
LABEL_4:
    v9 = v8;
    goto LABEL_5;
  }
  if ( v7 != 1 )
  {
LABEL_12:
    v8 = 16;
    goto LABEL_4;
  }
  v8 = 32;
  v9 = 32;
LABEL_5:
  *(_WORD *)v4 = v9;
  *(_DWORD *)(v4 + 40) = *(_DWORD *)(v2 + 8 * v5 + 16);
  *(_DWORD *)(v4 + 44) = dword_1C0073940[a2];
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(v2 + 8 * v5);
  v10 = *(_QWORD *)(v2 + 8 * v5 + 8);
  if ( v10 <= 0 )
    v10 = 0LL;
  *(_QWORD *)(v4 + 24) = v10;
  v11 = (unsigned __int128)(qword_1C00A8EE0 * v10 * (__int128)0x20C49BA5E353F7CFLL) >> 64;
  v12 = 12;
  *(_WORD *)(v4 + 2) = 12;
  *(_QWORD *)(v4 + 32) = ((unsigned __int64)v11 >> 63) + (v11 >> 7);
  v13 = (12 * v8 + 63) & 0xFFFFFFC0;
  *(_DWORD *)(v4 + 8) = v13;
  *(_DWORD *)(v4 + 12) = dword_1C00A8EDC * v13;
  if ( dword_1C00A88E8 <= v8 )
  {
    dword_1C00A88E8 = v8;
    v12 = *(_WORD *)(v4 + 2);
  }
  if ( dword_1C00A88E4 <= (unsigned int)v12 )
    dword_1C00A88E4 = v12;
  return v4;
}
