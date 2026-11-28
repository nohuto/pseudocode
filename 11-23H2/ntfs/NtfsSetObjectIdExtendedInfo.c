/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x1C0250398
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C00553B4 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148FBC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0250770 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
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
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x35017Bu);
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v12,
                       &v11,
                       (__int64)&v10,
                       (__int64)&v13,
                       1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 48 )
  {
    if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x35018Du);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473806;
LABEL_46:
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
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3501A4u);
        LOBYTE(v5) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 3473829;
          goto LABEL_46;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
        if ( (*(_WORD *)(v8 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v6 = NtfsSetObjectIdExtendedInfoInternal(a1);
          if ( v6 >= 0 )
            NtfsUpdateFileTimestampsForChange(v11, v8, 0);
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppwwpiwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(v8 + 104),
              &objidsup_c454,
              KeGetCurrentThread());
          }
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3501D6u);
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
          NtfsStatusTraceAndDebugInternal(a1, v6, 0x3501D9u);
        }
        LOBYTE(v5) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v6, v5, v6 >= 0);
      }
    }
    else
    {
      v6 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x350198u);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473817;
        goto LABEL_46;
      }
    }
  }
  else
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350183u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3473796;
      goto LABEL_46;
    }
  }
  return (unsigned int)v6;
}
