/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1C018881C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C004C294 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, _IRP *a2)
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
         *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
         (__int64)&v15,
         v14,
         (__int64)&v17,
         (__int64)&v16,
         1);
  v6 = v4;
  if ( v16 && _bittest16((const signed __int16 *)(v16 + 104), 9u) && v4 == 4 )
  {
    SetFlagInterlocked((unsigned int *)(v16 + 4), 0x100u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v7, 1);
    return 0LL;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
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
      LODWORD(v12) = *(unsigned __int16 *)(v15 + 7952) >> 1;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v10 + 32,
        &fsctrl_c9939,
        KeGetCurrentThread(),
        v15,
        v12,
        *(_QWORD *)(v15 + 7960),
        v13,
        v10 + 32,
        v9,
        v6);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1226E0u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1226E1u);
    return 3221225506LL;
  }
}
