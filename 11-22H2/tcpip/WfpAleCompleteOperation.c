/*
 * XREFs of WfpAleCompleteOperation @ 0x1C016A2D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E018 (WfpAleReferenceEndpoint.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0085814 (IppInspectReferenceLocalAddress.c)
 *     FwppGetPacketInfo @ 0x1C00AFECC (FwppGetPacketInfo.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DB940 (InetInspectDereferenceEndpoint.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0148EEC (TcpInspectFindAndReferenceTcb.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163184 (WfpAleDuplicateAleIpsecContext.c)
 */

__int64 __fastcall WfpAleCompleteOperation(__int64 a1, __int64 a2)
{
  _QWORD *PacketInfo; // rax
  _QWORD *v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  _LIST_ENTRY **v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v12)(__int64, _QWORD); // rax
  __int64 v13; // [rsp+30h] [rbp-88h] BYREF
  __int128 v14; // [rsp+38h] [rbp-80h]
  _BYTE Source2[80]; // [rsp+50h] [rbp-68h] BYREF

  if ( a2 )
  {
    PacketInfo = FwppGetPacketInfo(a2);
    v4 = PacketInfo;
    if ( PacketInfo )
    {
      if ( PacketInfo != MmBadPointer )
      {
        memset(Source2, 0, sizeof(Source2));
        if ( RtlCompareMemory((const void *)(a1 + 88), Source2, 0x50uLL) != 80 )
        {
          WfpAleDuplicateAleIpsecContext(a1 + 88, (__int64)(v4 + 23));
          _InterlockedIncrement(&gAleASyncCount);
        }
        v5 = *(_DWORD *)(a1 + 12);
        if ( v5 == 5 )
        {
          v6 = *(_QWORD *)(a1 + 224);
          v4[38] = v6;
          v13 = v6;
          v14 = 0LL;
          IppInspectReferenceLocalAddress(0, 0, &v13);
          *((_WORD *)v4 + 156) = *(_WORD *)(a1 + 232);
          v7 = *(_QWORD *)(a1 + 208);
          v4[40] = v7;
          WfpAleReferenceEndpoint(v7, 12);
          _InterlockedIncrement(&gAleASyncCount);
        }
        else if ( v5 == 3 )
        {
          v8 = TcpInspectFindAndReferenceTcb(
                 *(_WORD *)(a1 + 216),
                 *(_QWORD *)(a1 + 224),
                 (_LIST_ENTRY **)(a1 + 234),
                 *(_WORD *)(a1 + 250),
                 *(_WORD *)(a1 + 232));
          v9 = (__int64)v8;
          if ( v8 )
          {
            v10 = (__int64)v8[114];
            if ( v10 )
            {
              WfpAleReferenceEndpoint(v10, 12);
              v4[40] = *(_QWORD *)(v9 + 912);
              _InterlockedIncrement(&gAleASyncCount);
            }
            InetInspectDereferenceEndpoint(v9, 3);
          }
        }
      }
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 84), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 24);
    *(_BYTE *)(a1 + 81) = 0;
    return v12(a1, 0LL);
  }
  return result;
}
