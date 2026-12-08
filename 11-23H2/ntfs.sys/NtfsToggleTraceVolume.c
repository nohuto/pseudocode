/*
 * XREFs of NtfsToggleTraceVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v5; // r14d
  unsigned int v6; // r8d
  unsigned int *v7; // rcx
  int v9; // r10d
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 v12; // [rsp+20h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+88h] [rbp+28h] BYREF
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v16 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       CurrentStackLocation->FileObject,
                       (__int64)&v15,
                       &v14,
                       (__int64)&v17,
                       (__int64)&v16,
                       1) != 4 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12691Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 1206555;
LABEL_26:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  if ( !v16 || !_bittest16((const signed __int16 *)(v16 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v16 )
      {
        v9 = *(unsigned __int16 *)(v16 + 104);
      }
      else
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)(v15 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
      {
        v11 = 0;
      }
      LODWORD(v13) = v11 >> 1;
      LODWORD(v12) = *(unsigned __int16 *)(v15 + 7952) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v10 + 32,
        &fsctrl_c26917,
        KeGetCurrentThread(),
        v15,
        v12,
        *(_QWORD *)(v15 + 7960),
        v13,
        v10 + 32,
        v9);
    }
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x126930u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 1206577;
    goto LABEL_26;
  }
  v7 = (unsigned int *)(v15 + 24);
  if ( a2->AssociatedIrp.MasterIrp->Type )
  {
    SetFlagInterlocked(v7, 0x20000u);
  }
  else
  {
    ClearFlagInterlocked(v7, 0x20000);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
