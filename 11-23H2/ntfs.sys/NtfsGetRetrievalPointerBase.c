/*
 * XREFs of NtfsGetRetrievalPointerBase
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Length; // esi
  _IRP *MasterIrp; // r14
  unsigned int v7; // esi
  unsigned int v8; // r8d
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  __int64 v12; // rsi
  _QWORD v13[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v15,
                       v13,
                       (__int64)&v16,
                       (__int64)&v14,
                       0) != 4 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122441u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1188930;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( Length < 8 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x122447u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1188936;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v14 + 104) & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v10 = *(_QWORD *)(v15 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
      {
        v11 = 0;
      }
      v13[1] = v10 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v11 >> 1, &fsctrl_c9293, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122458u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1188953;
    goto LABEL_6;
  }
  v12 = v15;
  NtfsAcquireSharedVcb(a1, v15, 1);
  if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
  {
    *(_QWORD *)&MasterIrp->Type = 0LL;
    a2->IoStatus.Information = 8LL;
    LODWORD(v14) = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122467u);
    }
    LODWORD(v14) = -1073741202;
    v12 = v15;
  }
  NtfsReleaseVcb(a1, v12);
  if ( NtfsStatusDebugFlags && (_DWORD)v14 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v14, 0x12247Au);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v14, a2 != 0LL, (int)v14 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v14 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x12247Cu);
  }
  return (unsigned int)v14;
}
