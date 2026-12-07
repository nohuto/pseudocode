/*
 * XREFs of NtfsSetZeroOnDeallocate
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwddpiddw_EtwWriteTransfer
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int v9; // ecx
  signed int v10; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rcx
  LARGE_INTEGER v17; // rax
  unsigned __int16 *v18; // r13
  __int64 v19; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v21[2]; // [rsp+90h] [rbp-A8h] BYREF
  int v22[38]; // [rsp+A0h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+150h] [rbp+18h] BYREF
  __int64 v24; // [rsp+158h] [rbp+20h] BYREF

  v19 = 0LL;
  v24 = 0LL;
  v21[0] = 0LL;
  v20 = 0LL;
  Bcb = 0LL;
  memset(v22, 0, 0x58uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v19,
                       v21,
                       (__int64)&v24,
                       (__int64)&v20,
                       1) != 2
    || !CurrentStackLocation->FileObject->WriteAccess
    || (v5 = v24, *(_DWORD *)(v24 + 248) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v24 + 176) + 4LL) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v18 = (unsigned __int16 *)(v20 + 16);
      if ( !v20 )
      {
        v18 = 0LL;
      }
      v21[1] = *(_QWORD *)(v19 + 248) + 32LL;
      McTemplateU0ppwwddpiddw_EtwWriteTransfer(
        *v18 >> 1,
        *(unsigned int *)(*(_QWORD *)(v24 + 176) + 4LL),
        KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x126772u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1206131;
    goto LABEL_62;
  }
  v6 = v19;
  if ( (*(_DWORD *)(v19 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x126784u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1206149;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v20 && (*(_DWORD *)(v20 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x126791u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1206162;
    goto LABEL_62;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v21[0], v5, 0);
  v9 = *(_DWORD *)(v5 + 496);
  if ( (v9 & 0x10000) != 0 )
  {
    v10 = -1073741202;
  }
  else
  {
    v10 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( v10 >= 0 )
  {
    if ( (v9 & 0x4000000) != 0 )
    {
      v7 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x1267A9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 1206186;
      goto LABEL_62;
    }
    if ( (v9 & 0x40) != 0 )
    {
      v7 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0x1267AFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 1206192;
      goto LABEL_62;
    }
    if ( *(_DWORD *)(v5 + 248) == 128 && (unsigned __int8)*(_WORD *)(v5 + 444) >= 2u )
    {
      v7 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x1267B6u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 1206199;
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(v5 + 192) & 8) != 0 )
    {
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(v5 + 176),
              (int *)(*(_QWORD *)(v5 + 176) + 8LL),
              *(unsigned int *)(v5 + 248),
              (PCUNICODE_STRING)(v5 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v22)
        && (*(_DWORD *)(v5 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9001267C6LL,
          v12,
          (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL),
          *(_QWORD *)(v5 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9001267C6LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1267C6u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(v24 + 176) + 8LL),
          *(_QWORD *)(v24 + 176),
          1206214LL);
      }
      v13 = *(_QWORD *)(v5 + 176);
      if ( *(_QWORD *)&v22[12] )
      {
        v14 = *(unsigned int *)(*(_QWORD *)&v22[8] + 16LL);
      }
      else
      {
        v14 = *(unsigned int *)(v13 + 8);
      }
      v15 = v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL);
      NtfsConvertToNonresident(a1, v13, *(__int64 *)v22, 1, 0LL);
      if ( *(_DWORD *)(v5 + 248) != 128 )
      {
        NtfsPinMappedData(a1, *(_QWORD *)(v6 + 48), (LARGE_INTEGER)v15, *(unsigned int *)(v6 + 360), &Bcb);
        v17 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
                Bcb,
                37,
                0LL,
                *(_DWORD *)(*(_QWORD *)&v22[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v22[2] + 24LL),
                0,
                0LL,
                0,
                v15,
                *(_DWORD *)(*(_QWORD *)&v22[2] + 24LL),
                0,
                *(_DWORD *)(v6 + 360));
        *(LARGE_INTEGER *)(*(_QWORD *)&v22[2] + 8LL) = v17;
        NtfsRestartZeroEndOfFileRecord(
          *(__int64 *)&v22[2],
          *(unsigned int *)(*(_QWORD *)&v22[2] + 24LL),
          *(_DWORD *)(*(_QWORD *)&v22[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v22[2] + 24LL));
      }
      NtfsCleanupAttributeContext(v16, v22);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    *(_DWORD *)(v5 + 496) |= 0x800000u;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v10, 0x1267A3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0LL, v10 >= 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x1267A4u);
    }
    return (unsigned int)v10;
  }
}
