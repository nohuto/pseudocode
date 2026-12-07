/*
 * XREFs of NtfsGetRepairState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetRepairState(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  _DWORD *p_Type; // rbx
  __int64 v8; // rbp
  KIRQL v9; // al
  int v10; // r8d
  __int64 v11; // rdx
  int v12; // ecx
  _QWORD v14[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E7Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018363;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  if ( !p_Type )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0E88u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018377;
    goto LABEL_35;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v15,
                       v14,
                       (__int64)&v17,
                       (__int64)&v16,
                       0) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E95u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018391;
    goto LABEL_35;
  }
  v8 = v15;
  NtfsAcquireSharedVcb((__int64)a1, v15, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    NtfsReleaseVcb((__int64)a1, v8);
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0EACu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018413;
    goto LABEL_35;
  }
  *p_Type = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 5616));
  v10 = *(_DWORD *)(v8 + 5644);
  v11 = 8LL;
  if ( (v10 & 2) == 0 || (dword_1C00A81B8 & 0x4000) != 0 )
  {
    if ( (v10 & 0x200) != 0 )
    {
      *p_Type |= 0x10u;
    }
  }
  else
  {
    v12 = *p_Type | 1;
    *p_Type = v12;
    if ( (*(_DWORD *)(v8 + 5644) & 0x20) != 0 )
    {
      v12 |= 2u;
      *p_Type = v12;
    }
    if ( (*(_DWORD *)(v8 + 5644) & 0x100) != 0 )
    {
      v12 |= 4u;
      *p_Type = v12;
    }
    if ( (*(_DWORD *)(v8 + 5644) & 8) != 0 )
    {
      *p_Type = v12 | 8;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 8 )
  {
    v11 = 4LL;
  }
  else
  {
    p_Type[1] = *(_DWORD *)(v8 + 5640);
  }
  a2->IoStatus.Information = v11;
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5616), v9);
  NtfsReleaseVcb((__int64)a1, v8);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
