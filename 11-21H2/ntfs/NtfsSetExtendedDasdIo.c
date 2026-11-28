/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1C0187028
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C00495A0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  int v6; // r11d
  __int64 v7; // r9
  int v9; // r10d
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  _QWORD v14[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v15,
         v14,
         (__int64)&v17,
         (__int64)&v16,
         1);
  v6 = v4;
  if ( v16 && _bittest16((const signed __int16 *)(v16 + 104), 9u) && v4 == 4 )
  {
    SetFlagInterlocked((unsigned int *)(v16 + 4), 0x100u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v7, 1);
    return 0LL;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v16 )
        v9 = *(unsigned __int16 *)(v16 + 104);
      else
        v9 = 0;
      v10 = *(_QWORD *)(v15 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
        v11 = 0;
      LODWORD(v13) = v11 >> 1;
      LODWORD(v12) = *(unsigned __int16 *)(v15 + 7936) >> 1;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v10 + 32,
        &fsctrl_c10024,
        KeGetCurrentThread(),
        v15,
        v12,
        *(_QWORD *)(v15 + 7944),
        v13,
        v10 + 32,
        v9,
        v6);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122735u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122736u);
    return 3221225506LL;
  }
}
