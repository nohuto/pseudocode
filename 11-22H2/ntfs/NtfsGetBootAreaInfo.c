/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1C02309DC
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

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  __int64 v6; // r14
  __int64 v7; // r9
  unsigned int v8; // esi
  unsigned int v9; // r8d
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned __int16 v14; // cx
  __int64 v15; // rsi
  char v16; // [rsp+50h] [rbp-58h]
  _OWORD v17[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+20h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v16 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = *((_QWORD *)a2 + 3);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v19, v17, (__int64)&v20, (__int64)&v18, 0) != 4 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1221CEu);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188303;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 < 0x18 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1221D4u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1188309;
    goto LABEL_6;
  }
  v11 = *(unsigned __int16 *)(v18 + 104);
  if ( (v11 & 0x200) != 0 )
  {
    v15 = v19;
    NtfsAcquireSharedVcb(a1, v19, 1);
    v16 = 1;
    if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v15 + 432) - 1LL;
      *((_QWORD *)a2 + 7) = 24LL;
      LODWORD(v18) = 0;
      goto LABEL_31;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1221F8u);
    LODWORD(v18) = -1073741202;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v12 = *(_QWORD *)(v19 + 248);
      v13 = *(unsigned __int16 *)(v12 + 6);
      if ( v13 > 0x40 || (v13 & 1) != 0 )
      {
        v14 = 0;
        LODWORD(v18) = 0;
      }
      else
      {
        v14 = *(_WORD *)(v12 + 6);
        LODWORD(v18) = v14;
      }
      *(_QWORD *)&v17[0] = v14;
      *((_QWORD *)&v17[0] + 1) = v12 + 32;
      v17[1] = v17[0];
      McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v18 >> 1, &fsctrl_c8672, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1221EBu);
    LODWORD(v18) = -1073741790;
  }
  v15 = v19;
LABEL_31:
  if ( v16 )
    NtfsReleaseVcb(a1, v15);
  if ( NtfsStatusDebugFlags && (_DWORD)v18 )
    NtfsStatusTraceAndDebugInternal(a1, v18, 0x12221Eu);
  LOBYTE(v11) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v18, v11, (int)v18 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 0x122220u);
  return (unsigned int)v18;
}
