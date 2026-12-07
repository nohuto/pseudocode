/*
 * XREFs of NdisAllocateNetBufferListPool
 * Callers:
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 *     DriverEntry
 * Callees:
 *     ??1KAcquireSpinLock@@QEAA@XZ
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisPplConfigureVerifier@@YAXPEAU_NDIS_POOL_HEADER@@PEAX_N@Z
 *     ?ndisPplCreatePool@@YAPEAUPPL_POOL_HANDLE__@@K_KKGE@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_PP
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

NDIS_HANDLE __stdcall NdisAllocateNetBufferListPool(
        NDIS_HANDLE NdisHandle,
        PNET_BUFFER_LIST_POOL_PARAMETERS Parameters)
{
  NDIS_HANDLE v3; // rsi
  struct PPL_POOL_HANDLE__ *v4; // rbx
  char v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r9
  UCHAR Revision; // al
  unsigned __int8 fAllocateNetBuffer; // r13
  int ContextSize; // r12d
  SIZE_T DataSize; // r15
  int v12; // esi
  unsigned int v13; // esi
  struct PPL_POOL_HANDLE__ *Pool; // rax
  _DWORD *v15; // rcx
  KIRQL v16; // al
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  unsigned int Flags; // r14d
  char v21[8]; // [rsp+28h] [rbp-60h]
  KAcquireSpinLock v22; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+98h] [rbp+10h]
  int v25; // [rsp+98h] [rbp+10h]
  void *v26; // [rsp+A0h] [rbp+18h] BYREF
  PVOID v27; // [rsp+A8h] [rbp+20h] BYREF

  v3 = NdisHandle;
  v26 = 0LL;
  v27 = 0LL;
  v24 = 0;
  v4 = 0LL;
  v5 = 0;
  RtlGetCallersAddress(&v26, &v27);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids,
      v3);
  }
  if ( Parameters->Header.Type != 0x80 )
  {
    goto LABEL_18;
  }
  Revision = Parameters->Header.Revision;
  if ( !Revision )
  {
    goto LABEL_18;
  }
  if ( Revision >= 2u )
  {
    Flags = Parameters->Flags;
    if ( (Flags & 0xFFFFFFFE) != 0 )
    {
      ndisBugCheckEx(0x2DuLL, 4uLL, Flags, 0LL);
    }
    v5 = Flags & 1;
  }
  fAllocateNetBuffer = Parameters->fAllocateNetBuffer;
  ContextSize = Parameters->ContextSize;
  DataSize = Parameters->DataSize;
  v12 = fAllocateNetBuffer != 0 ? 560 : 384;
  if ( (_WORD)ContextSize )
  {
    if ( (ContextSize & 7) != 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return v4;
      }
      *(_DWORD *)v21 = Parameters->ContextSize;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0xBu,
        (LPGUID)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids,
        *(_QWORD *)v21);
      goto LABEL_17;
    }
    v12 += ContextSize + 16;
  }
  if ( (_DWORD)DataSize )
  {
    if ( !fAllocateNetBuffer )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return v4;
      }
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0xCu,
        (LPGUID)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids);
      goto LABEL_17;
    }
    if ( (unsigned int)DataSize > 0x100000 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return v4;
      }
      WPP_RECORDER_SF_PP(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids,
        0xDu,
        (LPGUID)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids,
        Parameters->DataSize);
      goto LABEL_17;
    }
    v25 = 7 - ((MmSizeOfMdl((PVOID)0xFFF, Parameters->DataSize) - 1) & 7);
    v24 = v25 + MmSizeOfMdl((PVOID)0xFFF, DataSize);
    v12 += DataSize + v24;
  }
  v13 = (v12 + 7) & 0xFFFFFFF8;
  Pool = ndisPplCreatePool(v6, v13, Parameters->PoolTag, v7, 1u);
  v4 = Pool;
  if ( Pool )
  {
    *(_WORD *)Pool = 269;
    *((_WORD *)Pool + 1) = 384;
    *((_QWORD *)Pool + 6) = NdisHandle;
    *((_DWORD *)Pool + 9) = Parameters->PoolTag;
    *((_BYTE *)Pool + 40) = Parameters->ProtocolId;
    v15 = (_DWORD *)((char *)Pool + 44);
    if ( fAllocateNetBuffer )
    {
      *v15 |= 1u;
    }
    if ( (_WORD)ContextSize )
    {
      *v15 |= 2u;
      *((_WORD *)Pool + 21) = ContextSize;
    }
    if ( (_DWORD)DataSize )
    {
      *v15 |= 4u;
      *((_DWORD *)Pool + 23) = v24;
      *((_DWORD *)Pool + 22) = DataSize;
    }
    ndisPplConfigureVerifier((struct _NDIS_POOL_HEADER *)Pool, v26, v5);
    *((_DWORD *)v4 + 8) = v13;
    KeInitializeSpinLock((PKSPIN_LOCK)v4 + 8);
    *((_QWORD *)v4 + 3) = (char *)v4 + 16;
    *((_QWORD *)v4 + 2) = (char *)v4 + 16;
    v22.m_lock = (KSpinLockBase *)&qword_1C00F5E50;
    v16 = KeAcquireSpinLockRaiseToDpc(&qword_1C00F5E50);
    v17 = qword_1C00F5EA0;
    v18 = (_QWORD *)((char *)v4 + 72);
    if ( *(__int64 **)(qword_1C00F5EA0 + 8) != &qword_1C00F5EA0 )
    {
      __fastfail(3u);
    }
    *v18 = qword_1C00F5EA0;
    *((_QWORD *)v4 + 10) = &qword_1C00F5EA0;
    *(_QWORD *)(v17 + 8) = v18;
    qword_1C00F5EA0 = (__int64)v4 + 72;
    KeReleaseSpinLock(&qword_1C00F5E50, v16);
    v22.m_oldIrql = -1;
    KAcquireSpinLock::~KAcquireSpinLock(&v22);
    *((_QWORD *)v4 + 7) = v26;
  }
LABEL_17:
  v3 = NdisHandle;
LABEL_18:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xEu,
      (LPGUID)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids,
      v3,
      v4);
  }
  return v4;
}
