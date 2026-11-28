/*
 * XREFs of AleInspectTcpDatagram @ 0x1C005A2C0
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0023610 (WfpAleReauthorizeConnection.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     AleEdgeIFsFlushCache @ 0x1C005A204 (AleEdgeIFsFlushCache.c)
 *     AleEdgeIFsCacheAction @ 0x1C005A554 (AleEdgeIFsCacheAction.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C005A734 (TlShimGetRemoteScopeIdForSend.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0165DE8 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        _DWORD *SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        char a10,
        int a11,
        int a12)
{
  _QWORD *v12; // r12
  unsigned int v13; // ebx
  char v15; // di
  __int64 *v16; // rax
  __int64 *v17; // r9
  __int64 v18; // r11
  __int64 v19; // r10
  int v20; // r8d
  int v21; // eax
  char v22; // r14
  __int64 v23; // rax
  int v24; // r8d
  int v26; // eax
  __int64 v27; // rax
  __int64 v29; // r9
  int v30; // [rsp+50h] [rbp-E8h]
  unsigned __int16 v31; // [rsp+B8h] [rbp-80h]
  int v34; // [rsp+C0h] [rbp-78h]
  int v35; // [rsp+C4h] [rbp-74h]
  __int64 v36; // [rsp+C8h] [rbp-70h]
  __int64 v37; // [rsp+D0h] [rbp-68h]
  __int64 v38[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int128 v39; // [rsp+E8h] [rbp-50h]
  int v40; // [rsp+F8h] [rbp-40h]
  __int64 v41[2]; // [rsp+100h] [rbp-38h] BYREF
  __int128 v42; // [rsp+110h] [rbp-28h]
  __int128 v43; // [rsp+120h] [rbp-18h]
  __int64 v44; // [rsp+130h] [rbp-8h]

  v12 = (_QWORD *)a6;
  v13 = 0;
  v31 = a2;
  v15 = 1;
  v40 = 0;
  *(_OWORD *)v38 = 0LL;
  v44 = 0LL;
  v39 = 0LL;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( a12 )
  {
    LODWORD(v38[0]) = 4097;
    if ( a10 == 1 )
      v13 = 1;
    else
      v13 = a10 != 2 ? 3 : 0;
    v16 = 0LL;
  }
  else
  {
    if ( (a9 & 1) != 0 )
      AleEdgeIFsFlushCache((__int64)SpinLock, a8);
    v41[0] = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    if ( a6 )
      LODWORD(v41[1]) = TlShimGetRemoteScopeIdForSend(v31, a6);
    a2 = v31;
    v16 = v41;
  }
  if ( a5 )
  {
    v17 = (__int64 *)(a5 + 32);
    v18 = *(_QWORD *)(a5 + 56);
    v19 = *(_QWORD *)(a5 + 24);
    v36 = *(_QWORD *)(a5 + 8);
    v35 = *(_DWORD *)(a5 + 64);
    v20 = *(_DWORD *)(a5 + 48) - a7;
    v34 = 1;
    v37 = 0LL;
  }
  else
  {
    v17 = (__int64 *)a6;
    v34 = 0;
    v18 = *(_QWORD *)(a6 + 32);
    v19 = *(_QWORD *)(a6 + 8);
    v36 = *(_QWORD *)(a6 + 48);
    v37 = *(_QWORD *)(a6 + 24);
    v35 = *(_DWORD *)(a6 + 40);
    v20 = 0;
  }
  v21 = WfpAleReauthorizeConnection(
          SpinLock,
          a2,
          (__int64)SpinLock,
          a12,
          *v17,
          a3,
          6,
          v19,
          a4,
          v30,
          0LL,
          v20,
          a7,
          v18,
          v35,
          a9,
          v34,
          v37,
          v36,
          v16,
          0LL,
          (__int64)v38);
  if ( !a12 )
  {
    if ( (a9 & 1) != 0 )
      SpinLock[102] = a8;
    if ( v21 < 0 )
    {
      if ( (v40 & 0x20000000) != 0 && a5 )
        v13 = 3;
      else
        v13 = 0;
      if ( (BYTE12(v39) & 1) != 0 )
        v13 = 2;
    }
    else
    {
      v13 = 1;
    }
    if ( gCachePerInterfaceProfileCrossing )
      v22 = a9 & 8;
    else
      v22 = (a9 & 0xE) == 8;
    if ( v13 != 2 )
    {
      if ( !gCachePerInterfaceProfileCrossing && v22 )
      {
LABEL_39:
        if ( !v13 || v13 == 3 )
        {
          v26 = SpinLock[12];
          if ( (v26 & 0x800) == 0 && (v26 & 0x20) != 0 && (v26 & 0x8000) == 0 )
          {
            v27 = a5 + 56;
            if ( a5 ? *(_QWORD *)v27 : *(_QWORD *)(a6 + 32) )
            {
              if ( !a5 )
                v27 = a6 + 32;
              if ( *(_DWORD *)(*(_QWORD *)v27 + 40LL) )
              {
                _InterlockedOr(SpinLock + 12, 0x800u);
                if ( a5 )
                {
                  v29 = *(_QWORD *)(a5 + 24);
                  v12 = (_QWORD *)(a5 + 32);
                }
                else
                {
                  v29 = *(_QWORD *)(a6 + 8);
                }
                AleRequestTcpConnectionAbort(v31, *v12, a3, v29, SpinLock[11], a4);
              }
            }
          }
        }
        return v13;
      }
      if ( a5 )
      {
        v23 = *(_QWORD *)(a5 + 56);
        v24 = 1;
      }
      else
      {
        v23 = *(_QWORD *)(a6 + 32);
        v24 = 0;
      }
      if ( v13 != 1 )
        v15 = (v13 != 0) + 2;
      AleEdgeIFsCacheAction((_DWORD)SpinLock, *(_QWORD *)(v23 + 16), v24, ((SpinLock[12] >> 20) & 1) == 0, v15, a8, a11);
    }
    if ( !v22 )
      return v13;
    goto LABEL_39;
  }
  return v13;
}
