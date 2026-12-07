/*
 * XREFs of NtfsSetExtendedDasdIo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, _IRP *a2)
{
  int v4; // eax
  int v5; // r11d
  int v7; // r10d
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  __int64 v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  _QWORD v12[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v4 = NtfsDecodeFileObject(
         a1,
         (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject,
         (__int64)&v13,
         v12,
         (__int64)&v15,
         (__int64)&v14,
         1);
  v5 = v4;
  if ( v14 && _bittest16((const signed __int16 *)(v14 + 104), 9u) && v4 == 4 )
  {
    SetFlagInterlocked((unsigned int *)(v14 + 4), 0x100u);
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v14 )
      {
        v7 = *(unsigned __int16 *)(v14 + 104);
      }
      else
      {
        v7 = 0;
      }
      v8 = *(_QWORD *)(v13 + 248);
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
      {
        v9 = 0;
      }
      LODWORD(v11) = v9 >> 1;
      LODWORD(v10) = *(unsigned __int16 *)(v13 + 7952) >> 1;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v8 + 32,
        &fsctrl_c9939,
        KeGetCurrentThread(),
        v13,
        v10,
        *(_QWORD *)(v13 + 7960),
        v11,
        v8 + 32,
        v7,
        v5);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1226E0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1226E1u);
    }
    return 3221225506LL;
  }
}
