/*
 * XREFs of NtfsMarkVolumeDirty
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetVcbDirtyFlag
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned __int16 v8; // cx
  __int64 v10; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v11[8]; // [rsp+58h] [rbp-40h] BYREF
  signed int v12; // [rsp+A8h] [rbp+10h]
  __int64 v13; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0LL;
  v10 = 0LL;
  v14 = 0LL;
  NtfsDecodeFileObject(
    a1,
    (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
    (__int64)&v13,
    v11,
    (__int64)&v10,
    (__int64)&v14,
    1);
  if ( v14 && _bittest16((const signed __int16 *)(v14 + 104), 9u) )
  {
    v4 = v13;
    NtfsAcquireSharedVcb(a1, v13, 1);
    v5 = *(_DWORD *)(v4 + 4);
    if ( (v5 & 1) != 0 )
    {
      if ( (v5 & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, v4, 0x15700121294LL, 0LL, 0, 0);
LABEL_13:
        NtfsReleaseVcb(a1, v4);
        if ( NtfsStatusDebugFlags && v12 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0x1212A0u);
        }
        v6 = v12;
        NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0LL, v12 >= 0);
        return v6;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x12128Eu);
      }
      v12 = -1073741662;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12128Au);
      }
      v12 = -1073741202;
    }
    v4 = v13;
    goto LABEL_13;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    v7 = *(_QWORD *)(v13 + 248);
    v8 = *(_WORD *)(v7 + 6);
    if ( v8 > 0x40u || (v8 & 1) != 0 )
    {
      v8 = 0;
    }
    v11[1] = v7 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(v8 >> 1, &fsctrl_c4721, KeGetCurrentThread());
  }
  v6 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12127Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12127Du);
  }
  return v6;
}
