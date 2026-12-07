/*
 * XREFs of NtfsQueryUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpi_EtwWriteTransfer
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2)
{
  _QWORD *p_Type; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PMDL MdlAddress; // rcx
  unsigned int v7; // esi
  unsigned int v8; // r8d
  __int64 v9; // r15
  int v10; // r11d
  __int64 v11; // r9
  unsigned __int16 v12; // cx
  __int64 v13; // r14
  int v14; // eax
  __int64 v16; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+60h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v16 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( !p_Type )
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      v7 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x2B13D7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 2823128;
      goto LABEL_56;
    }
    if ( (MdlAddress->MdlFlags & 5) != 0 )
    {
      p_Type = MdlAddress->MappedSystemVa;
    }
    else
    {
      p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !p_Type )
    {
      v7 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2B13D1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 2823122;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
  }
  v9 = 56LL;
  if ( CurrentStackLocation->Parameters.Read.Length < 0x38 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x2B13E1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 2823138;
    goto LABEL_56;
  }
  v10 = NtfsDecodeFileObject(
          a1,
          (__int64)CurrentStackLocation->FileObject,
          (__int64)&v16,
          &v19,
          (__int64)&v18,
          (__int64)&v17,
          1);
  if ( !v17 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v11 = *(_QWORD *)(v16 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
      {
        v12 = 0;
      }
      McTemplateU0pdpwwpi_EtwWriteTransfer(
        v12 >> 1,
        *(unsigned __int16 *)(v16 + 7952) >> 1,
        (__int64)KeGetCurrentThread(),
        v10,
        v16,
        *(_WORD *)(v16 + 7952) >> 1,
        *(_QWORD *)(v16 + 7960),
        v12 >> 1,
        v11 + 32,
        v19,
        *(_QWORD *)(*(_QWORD *)(v18 + 176) + 8LL));
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x2B1407u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 2823176;
    goto LABEL_56;
  }
  v13 = v16;
  NtfsAcquireSharedVcb(a1, v16, 1);
  v14 = *(_DWORD *)(v13 + 4);
  if ( (v14 & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v13);
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x2B1414u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 2823189;
    goto LABEL_56;
  }
  if ( (v14 & 0x100000) != 0 || *(int *)(v13 + 24) < 0 )
  {
    NtfsReleaseVcb(a1, v13);
    v7 = -1073741129;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x2B1420u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 2823201;
    goto LABEL_56;
  }
  if ( (v14 & 0x80000) == 0 )
  {
    NtfsReleaseVcb(a1, v13);
    v7 = -1073741128;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B8, 0x2B1427u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 2823208;
    goto LABEL_56;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL), *(_QWORD *)(v13 + 40), 0);
  *p_Type = *(_QWORD *)(v13 + 1912);
  p_Type[1] = *(_QWORD *)(v13 + 1928);
  p_Type[2] = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 32LL);
  p_Type[3] = *(_QWORD *)(v13 + 1920);
  p_Type[4] = *(_QWORD *)(v13 + 7856);
  p_Type[5] = *(_QWORD *)(v13 + 1896);
  p_Type[6] = *(_QWORD *)(v13 + 1904);
  if ( CurrentStackLocation->Parameters.Read.Length >= 0x3C )
  {
    v9 = 64LL;
    *((_DWORD *)p_Type + 14) = 262146;
    if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
    {
      v9 = 60LL;
    }
    else
    {
      *((_DWORD *)p_Type + 15) = 0;
    }
    if ( CurrentStackLocation->Parameters.Read.Length >= 0x50 )
    {
      *((_DWORD *)p_Type + 15) = 0;
      p_Type[8] = 0LL;
      p_Type[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v13 + 8112), 1u);
      if ( (*(_DWORD *)(v13 + 8088) & 1) != 0 )
      {
        *((_DWORD *)p_Type + 15) |= 1u;
        p_Type[8] = *(_QWORD *)(v13 + 8096);
        p_Type[9] = *(_QWORD *)(v13 + 8104);
      }
      ExReleaseResourceLite((PERESOURCE)(v13 + 8112));
      v9 = 80LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL), 0);
  NtfsReleaseVcb(a1, v13);
  a2->IoStatus.Information = v9;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
