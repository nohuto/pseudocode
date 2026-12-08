/*
 * XREFs of TxfFsctlReadBackupInformation
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReadTxfDataAttribute
 */

__int64 __fastcall TxfFsctlReadBackupInformation(
        _LIST_ENTRY *a1,
        PFILE_OBJECT a2,
        unsigned int a3,
        _IRP *a4,
        _DWORD *a5)
{
  USHORT v7; // bx
  _QWORD *FsContext; // r14
  __int64 v9; // rcx
  bool TxfDataAttribute; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  _BOOL8 v14; // rdx
  int v15; // eax
  unsigned int v16; // edx
  __int128 v17; // [rsp+48h] [rbp-60h] BYREF
  __int128 v18; // [rsp+58h] [rbp-50h]
  __int128 v19; // [rsp+68h] [rbp-40h]
  __int64 v20; // [rsp+78h] [rbp-30h]
  unsigned int v21; // [rsp+B8h] [rbp+10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = 0;
  v21 = 0;
  FsContext = a2->FsContext;
  v9 = *(_QWORD *)(FsContext[22] + 320LL);
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6328LL)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x2912ECu);
    }
    return 2149122089LL;
  }
  else
  {
    if ( a4 && a3 >= 4 )
    {
      if ( a3 < 0x38 )
      {
        *(_DWORD *)&a4->Type = 56;
        *a5 = 4;
        return 2147483653LL;
      }
      *(_OWORD *)&a4->Type = 0LL;
      *(_OWORD *)&a4->Flags = 0LL;
      a4->ThreadListEntry = 0LL;
      a4->IoStatus.Pointer = 0LL;
      *(_DWORD *)&a4->Type = 65592;
      NtfsAcquireSharedFcb((__int64)a1, FsContext[22], 0LL, 0);
      a4->AssociatedIrp.MasterIrp = *(_IRP **)(FsContext[22] + 240LL);
      a4->ThreadListEntry.Flink = *(_LIST_ENTRY **)(FsContext[22] + 256LL);
      a4->ThreadListEntry.Blink = *(_LIST_ENTRY **)(FsContext[22] + 248LL);
      TxfDataAttribute = TxfReadTxfDataAttribute(a1, FsContext[22], (__int64)&v17);
      if ( TxfDataAttribute )
      {
        a4->IoStatus.Status = HIDWORD(v17);
      }
      v12 = FsContext[22];
      v13 = *(unsigned int *)(v12 + 8);
      if ( (_DWORD)v13 == 5 )
      {
        LODWORD(v14) = 1;
      }
      else
      {
        v14 = *(_DWORD *)(*(_QWORD *)(v12 + 320) + 88LL) == (_DWORD)v13;
      }
      if ( v14 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13800291329LL, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13800291329LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291329u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(FsContext[22] + 8LL), FsContext[22], 2691881LL);
        }
        *(_QWORD *)&a4->Flags = 0LL;
        v15 = LODWORD(a4->MdlAddress) | 1;
      }
      else if ( (*(_DWORD *)(v12 + 4) & 0x40000) != 0 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13900291338LL, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13900291338LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291338u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(FsContext[22] + 8LL), FsContext[22], 2691896LL);
        }
        *(_QWORD *)&a4->Flags = *(_QWORD *)(v12 + 312);
        v15 = LODWORD(a4->MdlAddress) | 2;
      }
      else
      {
        if ( *(int *)(v12 + 176) >= 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x291354u);
          }
          v21 = -2145845207;
          goto LABEL_35;
        }
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13A00291347LL, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13A00291347LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291347u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(FsContext[22] + 8LL), FsContext[22], 2691911LL);
        }
        *(_QWORD *)&a4->Flags = v18;
        v15 = LODWORD(a4->MdlAddress) | 4;
      }
      LODWORD(a4->MdlAddress) = v15;
      if ( (v15 & 3) != 0 )
      {
        HIDWORD(a4->MdlAddress) = ~(unsigned __int8)(*(_DWORD *)(FsContext[22] + 4LL) >> 20) & 3;
      }
LABEL_35:
      NtfsReleaseFcbEx((__int64)a1, FsContext[22], 0);
      if ( !v21 )
      {
        v16 = 0;
        do
        {
          v7 ^= *(&a4->Type + v16++);
        }
        while ( 2 * (unsigned __int64)(v16 + 1) <= 0x38 );
        *(&a4->Size + 1) = v7;
        *a5 = (unsigned __int16)a4->Type;
      }
      return v21;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2912F4u);
    }
    return 3221225485LL;
  }
}
