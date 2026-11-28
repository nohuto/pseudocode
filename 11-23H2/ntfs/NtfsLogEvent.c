/*
 * XREFs of NtfsLogEvent @ 0x1C006B0B0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C00626D4 (TxfConvertRmStartFailureStatusCode.c)
 *     TxfHandleRecoveryError @ 0x1C0065D6C (TxfHandleRecoveryError.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0253624 (NtfsMarkQuotaCorrupt.c)
 *     NtfsMarkUserLimit @ 0x1C02536D0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C0254710 (NtfsRepairQuotaIndex.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02768FC (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     NtfsLogEventInternal @ 0x1C02A0F20 (NtfsLogEventInternal.c)
 */

char __fastcall NtfsLogEvent(__int64 a1, unsigned __int16 *a2, unsigned int a3, int a4, int a5, int a6)
{
  SIZE_T v6; // r13
  unsigned __int16 *Src; // r12
  _QWORD *v9; // rbx
  _WORD *v11; // r14
  _OWORD *PoolWithTag; // rax
  PVOID v13; // rax
  char v14; // r14
  __int128 v15; // xmm0
  unsigned int v16; // eax
  int v17; // ecx
  void *v18; // rcx
  int v19[2]; // [rsp+60h] [rbp-58h]
  int v20[4]; // [rsp+70h] [rbp-48h] BYREF
  int v21; // [rsp+D8h] [rbp+20h]

  v21 = a4;
  v6 = a3;
  Src = a2;
  v9 = 0LL;
  *(_QWORD *)v19 = *(_QWORD *)(a1 + 96);
  *(_OWORD *)v20 = 0LL;
  if ( !*(_QWORD *)v19 )
    return 0;
  v11 = (_WORD *)(*(_QWORD *)v19 + 7952LL);
  if ( *(_WORD *)(*(_QWORD *)v19 + 7952LL) )
    goto LABEL_10;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x5646744Eu);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_9:
    LOBYTE(a4) = v21;
    if ( !*v11 )
    {
      a2 = *(unsigned __int16 **)(*(_QWORD *)v19 + 248LL);
      v16 = a2[3];
      if ( v16 > 0x40 || (v17 = a2[3], (v16 & 1) != 0) )
        v17 = 0;
      if ( v17 )
      {
        HIWORD(v20[0]) = a2[3];
        LOWORD(v20[0]) = v16;
        *(_QWORD *)&v20[2] = a2 + 16;
LABEL_18:
        LOBYTE(a2) = *(_BYTE *)(a1 + 28);
        v14 = NtfsLogEventInternal(v19[0], (int)a2, *(_DWORD *)(a1 + 24), (int)v20, Src, v6, a4, a5, a6);
        goto LABEL_19;
      }
      v15 = *(_OWORD *)(*(_QWORD *)v19 + 7936LL);
LABEL_17:
      *(_OWORD *)v20 = v15;
      goto LABEL_18;
    }
LABEL_10:
    v15 = *(_OWORD *)v11;
    goto LABEL_17;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  if ( Src )
  {
    v13 = ExAllocatePoolWithTag(PoolType, v6, 0x5646744Eu);
    v9[1] = v13;
    if ( v13 )
    {
      memmove(v13, Src, v6);
      goto LABEL_8;
    }
    goto LABEL_9;
  }
LABEL_8:
  *((_DWORD *)v9 + 7) = a6;
  *((_DWORD *)v9 + 6) = a5;
  *(_BYTE *)v9 = *(_BYTE *)(a1 + 28);
  *((_DWORD *)v9 + 1) = *(_DWORD *)(a1 + 24);
  *((_DWORD *)v9 + 5) = v21;
  *((_DWORD *)v9 + 4) = v6;
  NtfsPostSpecial(a1, v19[0], (unsigned int)&NtfsResolveVolumeAndLogEventSpecial, (_DWORD)v9, 17);
  v9 = 0LL;
  v14 = 1;
LABEL_19:
  if ( v9 )
  {
    v18 = (void *)v9[1];
    if ( v18 )
      ExFreePoolWithTag(v18, 0);
    ExFreePoolWithTag(v9, 0);
  }
  return v14;
}
