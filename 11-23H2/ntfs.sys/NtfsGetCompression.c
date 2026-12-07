/*
 * XREFs of NtfsGetCompression
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 */

__int64 __fastcall NtfsGetCompression(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _WORD *p_Type; // r15
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // esi
  __int16 v9; // ax
  PMDL MdlAddress; // rcx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  _QWORD v14[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  if ( p_Type )
  {
    goto LABEL_2;
  }
  MdlAddress = a2->MdlAddress;
  if ( !MdlAddress )
  {
    v8 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x1216BDu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v12 = 1185470;
LABEL_49:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v12);
    return v8;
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
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1216B7u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v12 = 1185464;
    goto LABEL_49;
  }
LABEL_2:
  if ( CurrentStackLocation->Parameters.Read.Length < 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216C8u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v13 = 1185481;
    goto LABEL_37;
  }
  *p_Type = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v17,
                       v14,
                       (__int64)&v15,
                       (__int64)&v16,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216D7u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v13 = 1185497;
    goto LABEL_37;
  }
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1216E4u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v13 = 1185509;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    return 3221225485LL;
  }
  v6 = v15;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v15 + 176), v15, 0);
  v7 = *(_DWORD *)(v6 + 496);
  if ( (v7 & 0x10000) != 0 )
  {
    v8 = -1073741202;
  }
  else
  {
    v8 = (v7 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1216F0u);
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v15 + 176), 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x1216F2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, a2 != 0LL, (v8 & 0x80000000) == 0);
    return v8;
  }
  if ( *(_DWORD *)(v6 + 248) == 160 )
  {
    if ( *(_DWORD *)(v6 + 720) )
    {
      v6 = v15;
    }
    else
    {
      v6 = v15;
      NtfsUpdateIndexScbFromAttribute(a1, v15, 0LL, 0);
    }
  }
  v9 = (unsigned __int8)*(_WORD *)(v6 + 444);
  *p_Type = v9;
  if ( v9 )
  {
    *p_Type = v9 + 1;
  }
  a2->IoStatus.Information = 2LL;
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
