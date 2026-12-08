/*
 * XREFs of NtfsSetObjectId
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsSetObjectIdInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // ebx
  unsigned int v7; // r8d
  __int64 v8; // r15
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v12; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+48h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v13 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x3500EBu);
  }
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(PFILE_OBJECT *)(v4 + 48),
                       (__int64)&v12,
                       &v11,
                       (__int64)&v10,
                       (__int64)&v13,
                       1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 64 )
  {
    v5 = v12;
    if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x350102u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473667;
LABEL_47:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      }
    }
    else if ( *(_QWORD *)(v12 + 160) )
    {
      v8 = v13;
      if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
      {
        v6 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x350119u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 3473690;
          goto LABEL_47;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
        if ( (*(_WORD *)(v8 + 104) & 0x10) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v6 = NtfsSetObjectIdInternal(a1, v11, v5, *(_QWORD *)(a2 + 24), 0);
          if ( v6 >= 0 )
          {
            NtfsUpdateFileTimestampsForChange(v11, v8, 0);
          }
          NtfsCleanupTransaction(a1, v6, 0);
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppwwpiwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(v8 + 104),
              &objidsup_c318,
              KeGetCurrentThread());
          }
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x35014Eu);
          }
        }
        if ( NtfsStatusDebugFlags
          && v6 != 294
          && v6
          && (unsigned int)(v6 - 298) > 1
          && (unsigned int)v6 < 0xFFFFFFED
          && v6 != -1073741608
          && v6 != -1073741802
          && v6 != -1073741807
          && (unsigned int)(v6 + 2147483643) > 1
          && v6 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v6, 0x350152u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v6, a2 != 0, v6 >= 0);
      }
    }
    else
    {
      v6 = -1073741156;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x35010Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473678;
        goto LABEL_47;
      }
    }
  }
  else
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x3500F8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3473657;
      goto LABEL_47;
    }
  }
  return (unsigned int)v6;
}
