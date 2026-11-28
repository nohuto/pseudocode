/*
 * XREFs of NtfsZeroRange @ 0x1C00C6C10
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x1C0046468 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // ebx
  __int64 v13; // r9
  unsigned int v15; // r8d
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
  if ( v8 < 0x10 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1237B2u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1193907;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v15);
    }
  }
  else if ( v8 >= 0x18 && (v4 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v4 & 1) != 0) && *(_BYTE *)(a2 + 64) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      McTemplateU0pdd_EtwWriteTransfer(
        (unsigned int)*(char *)(a2 + 64),
        &fsctrl_c14280,
        (__int64)KeGetCurrentThread(),
        v4,
        *(_BYTE *)(a2 + 64));
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x1237D1u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1193938;
      goto LABEL_56;
    }
  }
  else
  {
    v9 = *(__int64 **)(a2 + 24);
    if ( *v9 < 0 || (v10 = v9[1], v10 < 0) || *v9 > v10 )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1237E0u);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1193953;
        goto LABEL_56;
      }
    }
    else if ( (unsigned int)NtfsDecodeFileObject(
                              (int)a1,
                              *(_QWORD *)(v7 + 48),
                              (__int64)&v16,
                              &v19,
                              (__int64)&v18,
                              (__int64)&v17,
                              1) == 2 )
    {
      if ( (*(_DWORD *)(v16 + 4) & 0x2000000) != 0 )
      {
        v12 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1237F6u);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v11, 0);
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1193975;
          goto LABEL_56;
        }
      }
      else if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
      {
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x123806u);
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v11, 0);
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1193991;
          goto LABEL_56;
        }
      }
      else
      {
        a1[70] = *(_DWORD *)(v17 + 100);
        v12 = NtfsZeroRangeInStream((_DWORD)a1, v9[1], v4);
        if ( v12 != 259 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( v12 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v12 < 0xFFFFFFED
              && v12 != -1073741802
              && v12 != -1073741807
              && (unsigned int)(v12 + 2147483643) > 1
              && v12 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, v12, 0x12382Eu);
            }
            NtfsRaiseStatusInternal((__int64)a1, v12, 0, 0, 1194030LL);
          }
          if ( NtfsStatusDebugFlags && v12 && v12 != 294 && (unsigned int)(v12 - 298) > 1 )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v12, 0x12382Au);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v12, v13, 1);
        }
      }
    }
    else
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1237F0u);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1193969;
        goto LABEL_56;
      }
    }
  }
  return (unsigned int)v12;
}
