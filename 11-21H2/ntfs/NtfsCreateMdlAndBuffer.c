/*
 * XREFs of NtfsCreateMdlAndBuffer @ 0x1C00044D0
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003CB0 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C00043D0 (NtfsAllocateCompressionBuffer.c)
 *     NtfsPurgeKernelEA @ 0x1C01499E8 (NtfsPurgeKernelEA.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C000467C (NtfsGetReservedBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C004C570 (NtfsBlockOnReservedBuffer.c)
 */

_QWORD *__fastcall NtfsCreateMdlAndBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        POOL_TYPE a4,
        ULONG *a5,
        struct _MDL **a6,
        _QWORD *a7)
{
  __int64 ReservedBuffer; // rbx
  PVOID PoolWithTag; // rsi
  int *v11; // rdi
  unsigned int v12; // edx
  POOL_TYPE v13; // r11d
  struct _MDL *v14; // rdi
  _QWORD *result; // rax
  struct _MDL *Mdl; // rax

  ReservedBuffer = 0LL;
  PoolWithTag = 0LL;
  if ( a3 == 1 )
    v11 = *(int **)(*(_QWORD *)(a1 + 96) + 5576LL);
  else
    v11 = &dword_1C00A43D0;
  if ( *((struct _KTHREAD **)v11 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v11 + 120)
     || (v12 = *a5, *a5 < 0x8000)
     || v12 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5576LL) + 144LL) && (v12 > dword_1C00A44A0 || a3 == 1)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, 0x3966744Eu);
    if ( !PoolWithTag && !*((_BYTE *)v11 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    if ( !ReservedBuffer )
      PoolWithTag = ExAllocatePoolWithTag(v13, *a5, 0x3966744Eu);
  }
  while ( 1 )
  {
    if ( !PoolWithTag )
    {
      if ( ReservedBuffer )
        goto LABEL_11;
      ReservedBuffer = NtfsBlockOnReservedBuffer(a1, a3);
    }
    if ( ReservedBuffer )
    {
LABEL_11:
      PoolWithTag = *(PVOID *)ReservedBuffer;
      *a5 = *(_DWORD *)(ReservedBuffer + 16);
    }
    if ( !a6 )
      goto LABEL_16;
    if ( ReservedBuffer )
    {
      v14 = *(struct _MDL **)(ReservedBuffer + 8);
      goto LABEL_15;
    }
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v14 = Mdl;
    if ( Mdl )
      break;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
    PoolWithTag = 0LL;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  MmMdlPageContentsState(v14, 1LL);
LABEL_15:
  *a6 = v14;
LABEL_16:
  result = a7;
  *a7 = PoolWithTag;
  return result;
}
