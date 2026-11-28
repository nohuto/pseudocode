/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C0157324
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

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  _QWORD *v6; // r14
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned int v13; // edi
  unsigned int v14; // r8d
  _QWORD v15[4]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)a2[3];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v17, v15, (__int64)&v18, (__int64)&v16, 0) != 4 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122496u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1189015;
    goto LABEL_20;
  }
  if ( v5 < 8 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12249Cu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1189021;
    goto LABEL_20;
  }
  v8 = *(unsigned __int16 *)(v16 + 104);
  if ( (v8 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(v8, &fsctrl_c9378, KeGetCurrentThread());
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1224ADu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1189038;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  v9 = v17;
  NtfsAcquireSharedVcb(a1, v17, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    a2[7] = 8LL;
    LODWORD(v16) = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1224BCu);
    LODWORD(v16) = -1073741202;
    v9 = v17;
  }
  NtfsReleaseVcb(v10, v9);
  if ( NtfsStatusDebugFlags && (_DWORD)v16 )
    NtfsStatusTraceAndDebugInternal(a1, v16, 0x1224CFu);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v16, v11, (int)v16 >= 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( (_DWORD)v16 )
      NtfsStatusTraceAndDebugInternal(0LL, v16, 0x1224D1u);
  }
  return (unsigned int)v16;
}
