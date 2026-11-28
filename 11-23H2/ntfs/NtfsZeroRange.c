/*
 * XREFs of NtfsZeroRange @ 0x1C00CCF80
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x1C0049074 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v9; // ebx
  unsigned int v10; // r8d
  __int64 *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  a1[3] |= 1u;
  v4 = 0;
  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_DWORD *)(v7 + 16);
  if ( v8 >= 0x10 )
  {
    if ( v8 >= 0x18 && (v4 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v4 & 1) != 0) && *(_BYTE *)(a2 + 64) )
    {
      if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        McTemplateU0pdd_EtwWriteTransfer(
          (unsigned int)*(char *)(a2 + 64),
          &fsctrl_c14195,
          (__int64)KeGetCurrentThread(),
          v4,
          *(_BYTE *)(a2 + 64));
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x12377Cu);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741790, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1193853;
        goto LABEL_47;
      }
    }
    else
    {
      v11 = *(__int64 **)(a2 + 24);
      if ( *v11 < 0 || (v12 = v11[1], v12 < 0) || *v11 > v12 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12378Bu);
        LOBYTE(a4) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1193868;
          goto LABEL_47;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                (__int64)a1,
                                *(_QWORD *)(v7 + 48),
                                (__int64)&v16,
                                &v19,
                                (__int64)&v18,
                                (__int64)&v17,
                                1) == 2 )
      {
        if ( (*(_DWORD *)(v16 + 4) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1237A1u);
          LOBYTE(v13) = a2 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741662, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1193890;
            goto LABEL_47;
          }
        }
        else if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1237B1u);
          LOBYTE(v13) = a2 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1193906;
            goto LABEL_47;
          }
        }
        else
        {
          a1[66] = *(_DWORD *)(v17 + 100);
          v9 = NtfsZeroRangeInStream((_DWORD)a1, v11[1], v4);
          if ( v9 != 259 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( v9 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v9 < 0xFFFFFFED
                && v9 != -1073741802
                && (unsigned int)(v9 + 2147483643) > 1
                && v9 != -1073741807
                && v9 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)a1, v9, 0x1237D9u);
              }
              NtfsRaiseStatusInternal((__int64)a1, v9, 0, 0, 1193945LL);
            }
            if ( NtfsStatusDebugFlags && v9 && v9 != 294 && (unsigned int)(v9 - 298) > 1 )
              NtfsStatusTraceAndDebugInternal((__int64)a1, v9, 0x1237D5u);
            LOBYTE(v14) = a2 != 0;
            NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v9, v14, 1);
          }
        }
      }
      else
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12379Bu);
        LOBYTE(v13) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v13, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1193884;
          goto LABEL_47;
        }
      }
    }
  }
  else
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12375Du);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1193822;
LABEL_47:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
  }
  return (unsigned int)v9;
}
