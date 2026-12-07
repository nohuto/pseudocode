/*
 * XREFs of EtwpCoverageSamplerContextSwap
 * Callers:
 *     EtwTraceContextSwap
 * Callees:
 *     EtwpCovSampCaptureSample
 */

void __fastcall EtwpCoverageSamplerContextSwap(_KTHREAD *a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r9
  unsigned int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // r10
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  int v9; // r11d
  unsigned int v10; // r11d
  unsigned int v11; // r11d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // ecx
  int v15; // eax

  if ( a1 && a1 != *(_KTHREAD **)qword_140C31D28 && a1 != KeGetCurrentPrcb()->IdleThread )
  {
    v1 = *(_QWORD *)(qword_140C31D28 + 8);
    v2 = (unsigned int)v1;
    LODWORD(v1) = ((unsigned int)v1 >> 13) & 0x3FFFF;
    _BitScanReverse(&v3, v1);
    v4 = (v2 >> 4) & 0x1FF;
    v5 = *(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v3 - 2) + 8LL * ((unsigned int)v1 ^ (1 << v3)) + 8);
    if ( !*(_DWORD *)(v5 + 8 * v4 + 184) )
    {
LABEL_14:
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8 * v4 + 324));
      EtwpCovSampCaptureSample(0LL, 0x50000004u);
      return;
    }
    if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(v5 + 8 * v4 + 188) > *(_DWORD *)(v5 + 8 * v4 + 192) )
    {
      v6 = *(_DWORD *)(v5 + 8 * v4 + 196);
      v7 = *(_DWORD *)(v5 + 8 * v4 + 184);
      v8 = v7 + *(_DWORD *)(v5 + 8 * v4 + 204);
      v9 = *(_DWORD *)(v5 + 8 * v4 + 212);
      *(_DWORD *)(v5 + 8 * v4 + 188) = SharedUserData.TickCount.LowPart;
      if ( v8 > v6 )
      {
        v8 = v6;
      }
      v10 = *(_DWORD *)(v5 + 8 * v4 + 200) + v9;
      *(_DWORD *)(v5 + 8 * v4 + 200) = 0;
      v11 = v10 >> 1;
      *(_DWORD *)(v5 + 8 * v4 + 204) = v8;
      *(_DWORD *)(v5 + 8 * v4 + 212) = v11;
      if ( v11 >= 2 * v7 )
      {
        v12 = v11 / (v7 + 1);
        v13 = 16777619 * (*(_DWORD *)(v5 + 8 * v4 + 220) ^ SharedUserData.TickCount.LowPart);
        *(_DWORD *)(v5 + 8 * v4 + 216) = v12;
        *(_DWORD *)(v5 + 8 * v4 + 220) = v13;
        *(_DWORD *)(v5 + 8 * v4 + 208) = v13 & (2 * v12);
      }
      else
      {
        *(_DWORD *)(v5 + 8 * v4 + 216) = 1;
        *(_DWORD *)(v5 + 8 * v4 + 208) = 1;
      }
    }
    ++*(_DWORD *)(v5 + 8 * v4 + 200);
    v14 = *(_DWORD *)(v5 + 8 * v4 + 204);
    if ( v14 > 0 )
    {
      v15 = *(_DWORD *)(v5 + 8 * v4 + 208) - 1;
      *(_DWORD *)(v5 + 8 * v4 + 208) = v15;
      if ( v15 <= 0 )
      {
        *(_DWORD *)(v5 + 8 * v4 + 204) = v14 - 1;
        *(_DWORD *)(v5 + 8 * v4 + 208) = *(_DWORD *)(v5 + 8 * v4 + 216);
        goto LABEL_14;
      }
    }
  }
}
