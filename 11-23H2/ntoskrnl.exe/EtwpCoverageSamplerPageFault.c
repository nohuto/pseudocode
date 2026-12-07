/*
 * XREFs of EtwpCoverageSamplerPageFault
 * Callers:
 *     EtwTracePageFault
 * Callees:
 *     EtwpCovSampCaptureSample
 *     KiCheckForKernelApcDelivery
 */

void __fastcall EtwpCoverageSamplerPageFault(unsigned __int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v4; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // ecx
  int v20; // eax
  struct _KTHREAD *v21; // rcx
  bool v22; // zf

  if ( !a3 )
  {
    return;
  }
  v4 = qword_140C31D28;
  if ( a1 - 1 > 0xFFFF7FFFFFFFFFFEuLL || a2 >= 0xFFFF800000000000uLL )
  {
    return;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v6 = (unsigned int)*(_QWORD *)(v4 + 8);
  LODWORD(CurrentThread) = ((unsigned int)v6 >> 13) & 0x3FFFF;
  _BitScanReverse(&v7, (unsigned int)CurrentThread);
  v8 = (v6 >> 4) & 0x1FF;
  v9 = *((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v7 - 2);
  v10 = *(_QWORD *)(v9 + 8LL * ((unsigned int)CurrentThread ^ (1 << v7)) + 8);
  if ( !*(_DWORD *)(v10 + 8 * v8 + 264) )
  {
    goto LABEL_5;
  }
  if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(v10 + 8 * v8 + 268) > *(_DWORD *)(v10 + 8 * v8 + 272) )
  {
    v12 = *(_DWORD *)(v10 + 8 * v8 + 276);
    v9 = *(unsigned int *)(v10 + 8 * v8 + 264);
    v13 = v9 + *(_DWORD *)(v10 + 8 * v8 + 284);
    v14 = *(_DWORD *)(v10 + 8 * v8 + 280);
    *(_DWORD *)(v10 + 8 * v8 + 268) = SharedUserData.TickCount.LowPart;
    if ( v13 > v12 )
    {
      v13 = v12;
    }
    v15 = *(_DWORD *)(v10 + 8 * v8 + 292) + v14;
    *(_DWORD *)(v10 + 8 * v8 + 280) = 0;
    v16 = v15 >> 1;
    *(_DWORD *)(v10 + 8 * v8 + 284) = v13;
    *(_DWORD *)(v10 + 8 * v8 + 292) = v16;
    if ( v16 >= 2 * (int)v9 )
    {
      LODWORD(v9) = v16 % ((int)v9 + 1);
      v17 = v16 / ((int)v9 + 1);
      v9 = (unsigned int)v9;
      v18 = 16777619 * (*(_DWORD *)(v10 + 8 * v8 + 300) ^ SharedUserData.TickCount.LowPart);
      *(_DWORD *)(v10 + 8 * v8 + 296) = v17;
      *(_DWORD *)(v10 + 8 * v8 + 300) = v18;
      *(_DWORD *)(v10 + 8 * v8 + 288) = v18 & (2 * v17);
    }
    else
    {
      *(_DWORD *)(v10 + 8 * v8 + 296) = 1;
      *(_DWORD *)(v10 + 8 * v8 + 288) = 1;
    }
  }
  ++*(_DWORD *)(v10 + 8 * v8 + 280);
  v19 = *(_DWORD *)(v10 + 8 * v8 + 284);
  if ( v19 > 0 )
  {
    v20 = *(_DWORD *)(v10 + 8 * v8 + 288) - 1;
    *(_DWORD *)(v10 + 8 * v8 + 288) = v20;
    if ( v20 <= 0 )
    {
      *(_DWORD *)(v10 + 8 * v8 + 284) = v19 - 1;
      *(_DWORD *)(v10 + 8 * v8 + 288) = *(_DWORD *)(v10 + 8 * v8 + 296);
LABEL_5:
      v11 = 1;
      goto LABEL_16;
    }
  }
  v11 = 0;
LABEL_16:
  v21 = KeGetCurrentThread();
  v22 = v21->SpecialApcDisable++ == -1;
  if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v21->ApcState.ApcListHead[0].Flink != &v21->152 )
  {
    KiCheckForKernelApcDelivery(v21, v9);
  }
  if ( v11 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v10 + 8 * v8 + 332), 1u);
    EtwpCovSampCaptureSample(a1, 0x50000010u);
  }
}
