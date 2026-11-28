/*
 * XREFs of NtfsCreateMdlAndBuffer @ 0x1C00212B0
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0020E3C (NtfsAllocateCompressionBuffer.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0020F34 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsPurgeKernelEA @ 0x1C0118508 (NtfsPurgeKernelEA.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsGetReservedBuffer @ 0x1C002146C (NtfsGetReservedBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C004F450 (NtfsBlockOnReservedBuffer.c)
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
  _QWORD *v8; // r14
  PVOID PoolWithTag; // rsi
  int *v12; // rdi
  POOL_TYPE v13; // r11d
  _QWORD *result; // rax
  unsigned int v15; // edx
  struct _MDL *v16; // rdi
  struct _MDL *Mdl; // rax

  ReservedBuffer = 0LL;
  v8 = (_QWORD *)(a1 + 96);
  PoolWithTag = 0LL;
  if ( a3 == 1 )
    v12 = *(int **)(*v8 + 5592LL);
  else
    v12 = &dword_1C00A83B8;
  if ( *((struct _KTHREAD **)v12 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v12 + 120)
     || (v15 = *a5, *a5 < 0x8000)
     || v15 > *(_DWORD *)(*(_QWORD *)(*v8 + 5592LL) + 144LL) && (v15 > dword_1C00A8488 || a3 == 1)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, 0x3966744Eu);
    if ( !PoolWithTag && !*((_BYTE *)v12 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1);
    if ( !ReservedBuffer )
      PoolWithTag = ExAllocatePoolWithTag(v13, *a5, 0x3966744Eu);
  }
  if ( PoolWithTag )
    goto LABEL_20;
  while ( 1 )
  {
    if ( ReservedBuffer )
      goto LABEL_8;
    ReservedBuffer = NtfsBlockOnReservedBuffer(a1, a3);
LABEL_20:
    if ( ReservedBuffer )
    {
LABEL_8:
      PoolWithTag = *(PVOID *)ReservedBuffer;
      *a5 = *(_DWORD *)(ReservedBuffer + 16);
    }
    if ( !a6 )
      break;
    if ( ReservedBuffer )
    {
      v16 = *(struct _MDL **)(ReservedBuffer + 8);
LABEL_19:
      *a6 = v16;
      break;
    }
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v16 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v16, 1LL);
      goto LABEL_19;
    }
    NtfsDeleteMdlAndBuffer(*v8, 0LL, PoolWithTag);
    PoolWithTag = 0LL;
  }
  result = a7;
  *a7 = PoolWithTag;
  return result;
}
