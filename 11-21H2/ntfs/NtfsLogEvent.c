/*
 * XREFs of NtfsLogEvent @ 0x1C0067E28
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C005F328 (TxfConvertRmStartFailureStatusCode.c)
 *     TxfHandleRecoveryError @ 0x1C00629B4 (TxfHandleRecoveryError.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C024A7E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsMarkUserLimit @ 0x1C024A890 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C024B8B0 (NtfsRepairQuotaIndex.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     TxfAsynchronousRmShutdown @ 0x1C026931C (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsLogEventInternal @ 0x1C02937D4 (NtfsLogEventInternal.c)
 */

char __fastcall NtfsLogEvent(__int64 a1, unsigned __int16 *a2, unsigned int a3, int a4, int a5, int a6)
{
  SIZE_T v6; // r13
  unsigned __int16 *Src; // r12
  _QWORD *v9; // rbx
  _OWORD *PoolWithTag; // rax
  PVOID v12; // rax
  char v13; // r14
  __int128 v14; // xmm0
  unsigned int v15; // eax
  int v16; // ecx
  void *v17; // rcx
  int v18[2]; // [rsp+60h] [rbp-58h]
  int v19[4]; // [rsp+68h] [rbp-50h] BYREF
  int v20; // [rsp+D8h] [rbp+20h]

  v20 = a4;
  v6 = a3;
  Src = a2;
  v9 = 0LL;
  *(_QWORD *)v18 = *(_QWORD *)(a1 + 96);
  *(_OWORD *)v19 = 0LL;
  if ( !*(_QWORD *)v18 )
    return 0;
  if ( *(_WORD *)(*(_QWORD *)v18 + 7936LL) )
    goto LABEL_10;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x5646744Eu);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_9:
    LOBYTE(a4) = v20;
    if ( !*(_WORD *)(*(_QWORD *)v18 + 7936LL) )
    {
      a2 = *(unsigned __int16 **)(*(_QWORD *)v18 + 248LL);
      v15 = a2[3];
      if ( v15 > 0x40 || (v16 = a2[3], (v15 & 1) != 0) )
        v16 = 0;
      if ( v16 )
      {
        HIWORD(v19[0]) = a2[3];
        LOWORD(v19[0]) = v15;
        *(_QWORD *)&v19[2] = a2 + 16;
LABEL_18:
        LOBYTE(a2) = *(_BYTE *)(a1 + 28);
        v13 = NtfsLogEventInternal(v18[0], (int)a2, *(_DWORD *)(a1 + 24), (int)v19, Src, v6, a4, a5, a6);
        goto LABEL_19;
      }
      v14 = *(_OWORD *)(*(_QWORD *)v18 + 7920LL);
LABEL_17:
      *(_OWORD *)v19 = v14;
      goto LABEL_18;
    }
LABEL_10:
    v14 = *(_OWORD *)(*(_QWORD *)v18 + 7936LL);
    goto LABEL_17;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  if ( Src )
  {
    v12 = ExAllocatePoolWithTag(PoolType, v6, 0x5646744Eu);
    v9[1] = v12;
    if ( v12 )
    {
      memmove(v12, Src, v6);
      goto LABEL_8;
    }
    goto LABEL_9;
  }
LABEL_8:
  *((_DWORD *)v9 + 7) = a6;
  *((_DWORD *)v9 + 6) = a5;
  *(_BYTE *)v9 = *(_BYTE *)(a1 + 28);
  *((_DWORD *)v9 + 1) = *(_DWORD *)(a1 + 24);
  *((_DWORD *)v9 + 5) = v20;
  *((_DWORD *)v9 + 4) = v6;
  NtfsPostSpecial(a1, v18[0], (unsigned int)&NtfsResolveVolumeAndLogEventSpecial, (_DWORD)v9, 17);
  v9 = 0LL;
  v13 = 1;
LABEL_19:
  if ( v9 )
  {
    v17 = (void *)v9[1];
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
    ExFreePoolWithTag(v9, 0);
  }
  return v13;
}
