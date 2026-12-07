/*
 * XREFs of NtfsSparseOverAllocate
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwiwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int v5; // r8d
  ULONG Options; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  ULONG Length; // r14d
  unsigned __int16 *v11; // rbx
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  int v14; // ecx
  signed int v15; // eax
  _IRP *MasterIrp; // r8
  int v17; // eax
  signed int v18; // [rsp+64h] [rbp-44h]
  _QWORD v19[8]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+20h] BYREF

  v21 = 0LL;
  v19[0] = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v21,
                       v19,
                       (__int64)&v20,
                       (__int64)&v22,
                       1) == 2 )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( Options - 1 <= 2 )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A78Au);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 1222539;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length - 1 <= 2 )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A797u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v7;
      }
      v8 = 1222552;
      goto LABEL_16;
    }
    if ( Options )
    {
      if ( !v22 || (*(_BYTE *)(v22 + 104) & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v11 = (unsigned __int16 *)(v22 + 16);
          if ( !v22 )
          {
            v11 = 0LL;
          }
          v12 = *(_QWORD *)(v21 + 248);
          v13 = *(_WORD *)(v12 + 6);
          if ( v13 > 0x40u || (v13 & 1) != 0 )
          {
            v13 = 0;
          }
          v19[2] = v12 + 32;
          McTemplateU0ppwwiwd_EtwWriteTransfer(*v11 >> 1, v13 >> 1, KeGetCurrentThread());
        }
        v7 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A7BAu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v7;
        }
        v8 = 1222587;
        goto LABEL_16;
      }
    }
    else if ( !Length )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A7A2u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1222563;
      goto LABEL_24;
    }
    if ( Options )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v20, 0);
    }
    else
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 176), v20, 0);
    }
    v14 = *(_DWORD *)(v20 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      v15 = -1073741202;
    }
    else
    {
      v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    v18 = v15;
    if ( v15 >= 0 )
    {
      if ( (v14 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A7D9u);
        }
        v18 = -1073741431;
      }
      else if ( (v14 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A7DFu);
        }
        v18 = -1073741533;
      }
      else if ( *(__int16 *)(v20 + 444) < 0 )
      {
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        if ( Options )
        {
          v17 = 0x400000;
          if ( (-*(_DWORD *)(v20 + 436) & (unsigned int)(*(_DWORD *)(v20 + 436) + *(_DWORD *)&MasterIrp->Type - 1)) < 0x400000 )
          {
            v17 = -*(_DWORD *)(v20 + 436) & (*(_DWORD *)(v20 + 436) + *(_DWORD *)&MasterIrp->Type - 1);
          }
          *(_DWORD *)(v20 + 440) = v17;
        }
        if ( Length )
        {
          *(_DWORD *)&MasterIrp->Type = *(_DWORD *)(v20 + 440);
          a2->IoStatus.Information = 4LL;
        }
        else
        {
          a2->IoStatus.Information = 0LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A7E9u);
        }
        v18 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0x12A7D3u);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 176), 0);
    v7 = v18;
    if ( NtfsStatusDebugFlags
      && v18
      && v18 != 294
      && (unsigned int)(v18 - 298) > 1
      && (unsigned int)(v18 + 2147483643) > 1
      && v18 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v18, 0x12A813u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v18, a2 != 0LL, v18 >= 0);
    return v7;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A77Du);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return 3221225485LL;
  }
  v5 = 1222526;
LABEL_24:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
  return 3221225485LL;
}
