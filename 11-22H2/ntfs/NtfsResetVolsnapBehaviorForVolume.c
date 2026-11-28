/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C023D3DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  unsigned int v8; // edi
  unsigned int v9; // r8d
  char v10; // si
  __int64 v11; // r9
  __int64 v12; // rdi
  unsigned int *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  __int64 v20; // [rsp+58h] [rbp-50h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h] BYREF
  __int64 v22; // [rsp+68h] [rbp-40h] BYREF
  __int64 v23; // [rsp+70h] [rbp-38h]
  signed int v24; // [rsp+C0h] [rbp+18h]
  __int64 v25; // [rsp+C8h] [rbp+20h] BYREF

  v24 = 0;
  v25 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( (dword_1C00A81B8 & 0x8000) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL);
      v7 = *(_WORD *)(v6 + 6);
      if ( v7 > 0x40u || (v7 & 1) != 0 )
        v7 = 0;
      v23 = v6 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v7 >> 1, &fsctrl_c27305, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126AB4u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1206965;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
  }
  else
  {
    v10 = 1;
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
                         (__int64)&v25,
                         &v22,
                         (__int64)&v21,
                         (__int64)&v20,
                         1) == 4 )
    {
      if ( v20 && _bittest16((const signed __int16 *)(v20 + 104), 9u) )
      {
        NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
        v12 = v25;
        v13 = (unsigned int *)(v25 + 4);
        if ( (*(_DWORD *)(v25 + 4) & 1) != 0 && (v14 = *(_QWORD *)(v25 + 72)) != 0 )
        {
          NtfsAcquireExclusiveScbEx(a1, v14, 0);
          SetFlagInterlocked(v13, 0x80u);
          if ( (dword_1C00A81B8 & 0x8000) == 0 && (*(_DWORD *)(v12 + 24) & 0x10000000) == 0 )
            *(_DWORD *)(v12 + 5604) |= 1u;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v15, &fsctrl_c27383, v12, *v13);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126B00u);
          v24 = -1073741202;
          v10 = 0;
          v12 = v25;
        }
        if ( v10 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 176LL), 0);
        NtfsReleaseVcbCheckDelete((_DWORD *)a1, v12);
        if ( NtfsStatusDebugFlags && v24 )
          NtfsStatusTraceAndDebugInternal(a1, v24, 0x126B0Eu);
        v8 = v24;
        LOBYTE(v16) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v24, v16, v24 >= 0);
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(v25 + 248);
          v18 = *(_WORD *)(v17 + 6);
          if ( v18 > 0x40u || (v18 & 1) != 0 )
            v18 = 0;
          v23 = v17 + 32;
          McTemplateU0ppwwd_EtwWriteTransfer(v18 >> 1, &fsctrl_c27340, KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126AD7u);
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v11, 0);
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1207000;
          goto LABEL_48;
        }
      }
    }
    else
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126AC6u);
      LOBYTE(v11) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        v9 = 1206983;
        goto LABEL_48;
      }
    }
  }
  return v8;
}
