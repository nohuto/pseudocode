/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C0234138
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v6; // ax
  unsigned int v7; // edi
  unsigned int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rdi
  unsigned int *v11; // r14
  __int64 v12; // rdx
  char v13; // si
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v17; // [rsp+58h] [rbp-40h] BYREF
  __int64 v18; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v19[6]; // [rsp+68h] [rbp-30h] BYREF
  signed int v20; // [rsp+B0h] [rbp+18h]
  __int64 v21; // [rsp+B8h] [rbp+20h] BYREF

  v20 = 0;
  v21 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( (dword_1C00A41D0 & 0x8000) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 6LL);
      if ( v6 > 0x40u || (v6 & 1) != 0 )
        v6 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(v6 >> 1, &fsctrl_c27395, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126B0Eu);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1207055;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  else if ( (unsigned int)NtfsDecodeFileObject(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                            (__int64)&v21,
                            v19,
                            (__int64)&v18,
                            (__int64)&v17,
                            1) == 4 )
  {
    if ( v17 && _bittest16((const signed __int16 *)(v17 + 104), 9u) )
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
      v10 = v21;
      v11 = (unsigned int *)(v21 + 4);
      if ( (*(_DWORD *)(v21 + 4) & 1) != 0 && (v12 = *(_QWORD *)(v21 + 72)) != 0 )
      {
        v13 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
        SetFlagInterlocked(v11, 0x80u);
        if ( (dword_1C00A41D0 & 0x8000) == 0 && (*(_DWORD *)(v10 + 24) & 0x10000000) == 0 )
          *(_DWORD *)(v10 + 5588) |= 1u;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v14, &fsctrl_c27473, v10, *v11);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126B5Au);
        v20 = -1073741202;
        v13 = 0;
        v10 = v21;
      }
      if ( v13 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
      NtfsReleaseVcbCheckDelete(a1, v10);
      if ( NtfsStatusDebugFlags && v20 )
        NtfsStatusTraceAndDebugInternal(a1, v20, 0x126B68u);
      v7 = v20;
      LOBYTE(v15) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v20, v15, v20 >= 0);
    }
    else
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v21 + 7936) >> 1, &fsctrl_c27430, KeGetCurrentThread());
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126B31u);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1207090;
        goto LABEL_45;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126B20u);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1207073;
      goto LABEL_45;
    }
  }
  return v7;
}
