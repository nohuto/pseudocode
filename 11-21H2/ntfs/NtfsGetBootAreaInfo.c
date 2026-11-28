/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1C022751C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 v7; // r9
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 v11; // rcx
  __int64 v12; // r10
  unsigned int v13; // eax
  __int64 v14; // rdi
  char v15; // [rsp+50h] [rbp-48h]
  _OWORD v16[3]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v15 = 0;
  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = a2[3];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v18, v16, (__int64)&v19, (__int64)&v17, 0) != 4 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122223u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188388;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 < 0x18 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122229u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188394;
    goto LABEL_6;
  }
  v11 = *(unsigned __int16 *)(v17 + 104);
  if ( (v11 & 0x200) != 0 )
  {
    v14 = v18;
    NtfsAcquireSharedVcb(a1, v18, 1);
    v15 = 1;
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v14 + 432) - 1LL;
      a2[7] = 24LL;
      LODWORD(v17) = 0;
      goto LABEL_30;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12224Du);
    LODWORD(v17) = -1073741202;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v12 = *(_QWORD *)(v18 + 248);
      v13 = *(unsigned __int16 *)(v12 + 6);
      if ( v13 > 0x40 || (v13 & 1) != 0 )
        v13 = 0;
      LODWORD(v17) = v13;
      *(_QWORD *)&v16[0] = (unsigned __int16)v13;
      *((_QWORD *)&v16[0] + 1) = v12 + 32;
      v16[1] = v16[0];
      McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v18 + 7936) >> 1, &fsctrl_c8757, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122240u);
    LODWORD(v17) = -1073741790;
  }
  v14 = v18;
LABEL_30:
  if ( v15 )
    NtfsReleaseVcb(v11, v14);
  if ( NtfsStatusDebugFlags && (_DWORD)v17 )
    NtfsStatusTraceAndDebugInternal(a1, v17, 0x122273u);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v17, v7, (int)v17 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v17 )
    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x122275u);
  return (unsigned int)v17;
}
