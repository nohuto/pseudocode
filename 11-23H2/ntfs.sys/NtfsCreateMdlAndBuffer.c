/*
 * XREFs of NtfsCreateMdlAndBuffer
 * Callers:
 *     NtfsAllocateCompressionBuffer
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPurgeKernelEA
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     NtfsBlockOnReservedBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsGetReservedBuffer
 */

_QWORD *__fastcall NtfsCreateMdlAndBuffer(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        POOL_TYPE a4,
        ULONG *a5,
        _MDL **a6,
        _QWORD *a7)
{
  __int64 *ReservedBuffer; // rbx
  __int64 *v8; // r14
  PVOID PoolWithTag; // rsi
  int *v12; // rdi
  POOL_TYPE v13; // r11d
  _QWORD *result; // rax
  unsigned int v15; // edx
  _MDL *v16; // rdi
  _MDL *Mdl; // rax

  ReservedBuffer = 0LL;
  v8 = (__int64 *)(a1 + 96);
  PoolWithTag = 0LL;
  if ( a3 == 1 )
  {
    v12 = *(int **)(*v8 + 5592);
  }
  else
  {
    v12 = &dword_1C00A83B8;
  }
  if ( *((struct _KTHREAD **)v12 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v12 + 120)
     || (v15 = *a5, *a5 < 0x8000)
     || v15 > *(_DWORD *)(*(_QWORD *)(*v8 + 5592) + 144LL) && (v15 > dword_1C00A8488 || a3 == 1)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, '9ftN');
    if ( !PoolWithTag && !*((_BYTE *)v12 + 120) )
    {
      ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    }
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    if ( !ReservedBuffer )
    {
      PoolWithTag = ExAllocatePoolWithTag(v13, *a5, '9ftN');
    }
  }
  if ( PoolWithTag )
  {
    goto LABEL_20;
  }
  while ( 1 )
  {
    if ( ReservedBuffer )
    {
      goto LABEL_8;
    }
    ReservedBuffer = NtfsBlockOnReservedBuffer(a1, a3);
LABEL_20:
    if ( ReservedBuffer )
    {
LABEL_8:
      PoolWithTag = (PVOID)*ReservedBuffer;
      *a5 = *((_DWORD *)ReservedBuffer + 4);
    }
    if ( !a6 )
    {
      break;
    }
    if ( ReservedBuffer )
    {
      v16 = (_MDL *)ReservedBuffer[1];
LABEL_19:
      *a6 = v16;
      break;
    }
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v16 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v16, MmMdlPageContentsInvariant);
      goto LABEL_19;
    }
    NtfsDeleteMdlAndBuffer(*v8, 0LL, PoolWithTag);
    PoolWithTag = 0LL;
  }
  result = a7;
  *a7 = PoolWithTag;
  return result;
}
