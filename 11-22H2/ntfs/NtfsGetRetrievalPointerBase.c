/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C0176B24
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  _QWORD *v6; // r14
  __int64 v7; // r9
  unsigned int v8; // esi
  unsigned int v9; // r8d
  __int64 v11; // rax
  unsigned __int16 v12; // cx
  __int64 v13; // rsi
  __int64 v14; // r9
  _QWORD v15[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)*((_QWORD *)a2 + 3);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v17, v15, (__int64)&v18, (__int64)&v16, 0) != 4 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122441u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188930;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 < 8 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122447u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188936;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v16 + 104) & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v11 = *(_QWORD *)(v17 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
        v12 = 0;
      v15[1] = v11 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v12 >> 1, &fsctrl_c9293, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122458u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188953;
    goto LABEL_6;
  }
  v13 = v17;
  NtfsAcquireSharedVcb(a1, v17, 1);
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    *((_QWORD *)a2 + 7) = 8LL;
    LODWORD(v16) = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122467u);
    LODWORD(v16) = -1073741202;
    v13 = v17;
  }
  NtfsReleaseVcb(a1, v13);
  if ( NtfsStatusDebugFlags && (_DWORD)v16 )
    NtfsStatusTraceAndDebugInternal(a1, v16, 0x12247Au);
  LOBYTE(v14) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v16, v14, (int)v16 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v16 )
    NtfsStatusTraceAndDebugInternal(0LL, v16, 0x12247Cu);
  return (unsigned int)v16;
}
