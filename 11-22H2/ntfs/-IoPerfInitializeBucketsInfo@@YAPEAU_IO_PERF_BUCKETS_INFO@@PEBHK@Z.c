/*
 * XREFs of ?IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHK@Z @ 0x1C02B54D8
 * Callers:
 *     IoPerfInitialize @ 0x1C02B522C (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

struct _IO_PERF_BUCKETS_INFO *__fastcall IoPerfInitializeBucketsInfo(const int *a1, unsigned int a2)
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
  unsigned int v11; // ecx

  v2 = qword_1C00ACEC8;
  v3 = dword_1C0076240[a2];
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
  *(_DWORD *)(v4 + 44) = dword_1C0076240[a2];
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(v2 + 8 * v5);
  v10 = *(_QWORD *)(v2 + 8 * v5 + 8);
  if ( v10 <= 0 )
    v10 = 0LL;
  *(_QWORD *)(v4 + 24) = v10;
  *(_QWORD *)(v4 + 32) = qword_1C00ACEE0 * v10 / 1000;
  *(_WORD *)(v4 + 2) = word_1C00ACE88;
  v11 = (v8 * (unsigned __int16)word_1C00ACE88 + 63) & 0xFFFFFFC0;
  *(_DWORD *)(v4 + 8) = v11;
  *(_DWORD *)(v4 + 12) = dword_1C00ACEDC * v11;
  if ( dword_1C00AC8D8 <= v8 )
    dword_1C00AC8D8 = v8;
  if ( dword_1C00AC8D4 <= (unsigned int)*(unsigned __int16 *)(v4 + 2) )
    dword_1C00AC8D4 = *(unsigned __int16 *)(v4 + 2);
  return (struct _IO_PERF_BUCKETS_INFO *)v4;
}
