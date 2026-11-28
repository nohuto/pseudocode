/*
 * XREFs of NtfsSetObjectId @ 0x1C0246D84
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0052904 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r8
  int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // r14
  __int64 v11; // [rsp+70h] [rbp-10h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+48h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v14 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x3500EBu);
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v13,
                       &v12,
                       (__int64)&v11,
                       (__int64)&v14,
                       1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 64 )
  {
    v6 = v13;
    if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x350102u);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3473667;
LABEL_47:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      }
    }
    else if ( *(_QWORD *)(v13 + 160) )
    {
      v9 = v14;
      if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350119u);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 3473690;
          goto LABEL_47;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 280) = *(_DWORD *)(v14 + 100);
        if ( (*(_WORD *)(v9 + 104) & 0x10) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v7 = NtfsSetObjectIdInternal(a1, v12, v6, *(_OWORD **)(a2 + 24), 0);
          if ( v7 >= 0 )
            NtfsUpdateFileTimestampsForChange(v12, v9, 0);
          NtfsCleanupTransaction(a1, v7, 0);
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppwwpiwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(v9 + 104),
              &objidsup_c318,
              KeGetCurrentThread());
          }
          v7 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x35014Eu);
        }
        if ( NtfsStatusDebugFlags
          && v7 != 294
          && v7
          && (unsigned int)(v7 - 298) > 1
          && (unsigned int)v7 < 0xFFFFFFED
          && v7 != -1073741608
          && v7 != -1073741802
          && v7 != -1073741807
          && (unsigned int)(v7 + 2147483643) > 1
          && v7 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v7, 0x350152u);
        }
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v7, v5, v7 >= 0);
      }
    }
    else
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x35010Du);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3473678;
        goto LABEL_47;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3500F8u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3473657;
      goto LABEL_47;
    }
  }
  return (unsigned int)v7;
}
