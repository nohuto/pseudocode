/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C005B6B0
 * Callers:
 *     UdpConnectRedirect @ 0x1C005B23C (UdpConnectRedirect.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1C005B61C (UdpConnectRedirectCallbackContinue.c)
 *     UdpIoControlEndpoint @ 0x1C006F2FC (UdpIoControlEndpoint.c)
 * Callees:
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     InetQueryPathInfoAf @ 0x1C005BA38 (InetQueryPathInfoAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C005BBC0 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C005BF1C (InetChecksumPseudoHeaderAf.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C005C05C (UdpCacheDefaultUsoInformation.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     InetValidateLocalAddressAf @ 0x1C00CFF70 (InetValidateLocalAddressAf.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(PKSPIN_LOCK SpinLock, __int64 a2, char a3)
{
  int v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rsi
  KSPIN_LOCK v9; // rdx
  KSPIN_LOCK v10; // r12
  KSPIN_LOCK v11; // r14
  int v12; // eax
  unsigned int *v13; // rcx
  __int16 v14; // ax
  unsigned int v15; // eax
  bool v16; // zf
  int v17; // ecx
  __int16 v18; // ax
  __int64 v19; // rcx
  unsigned int v20; // eax
  KSPIN_LOCK v21; // rcx
  unsigned int v22; // eax
  KSPIN_LOCK v24; // rax
  int v25; // eax
  _WORD v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+64h] [rbp-9Ch]
  KSPIN_LOCK v28; // [rsp+68h] [rbp-98h] BYREF
  int v29; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v30[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v31; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[17]; // [rsp+B0h] [rbp-50h] BYREF

  v27 = a3;
  v31 = 0LL;
  v30[0] = 0LL;
  v28 = 0LL;
  v26[0] = 0;
  v5 = 0;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  v8 = 0LL;
  memset(v33, 0, sizeof(v33));
  v29 = 0;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( (*((_DWORD *)SpinLock + 5) & 1) != 0 )
  {
    if ( a2 )
    {
      v9 = SpinLock[12];
      v26[0] = *(_WORD *)(a2 + 2);
      if ( v9 )
      {
        if ( *(_DWORD *)(v9 + 24) == 1 )
        {
          v8 = InetValidateLocalAddressAf(SpinLock[13]);
          if ( !v8 )
          {
            v5 = -1073741503;
            goto LABEL_18;
          }
        }
      }
      v5 = InetResolveLocalAddressAndSockAddrToPathAndAf(
             (unsigned int)&UdpInetTransport,
             *((unsigned __int16 *)SpinLock + 83),
             SpinLock[9],
             SpinLock[13],
             v8,
             (*((_DWORD *)SpinLock + 5) & 0x20) != 0,
             a2,
             0LL,
             (__int64)(SpinLock + 28),
             SpinLock[4],
             (__int64)&v28,
             (__int64)v30);
      if ( v5 < 0 )
        goto LABEL_18;
      v10 = v30[0];
      v11 = v28;
      InetQueryPathInfoAf(v28, v30[0], 0, (unsigned int)v33, (__int64)&v29);
      v12 = *(_DWORD *)(v10 + 12) ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))UdpRssHash + 1))(
                                      *(unsigned __int16 *)(v11 + 24),
                                      *((unsigned __int16 *)SpinLock + 80),
                                      v26[0]);
    }
    else
    {
      v10 = v30[0];
      v12 = 0;
      v11 = v28;
    }
    v7 = SpinLock[38];
    v28 = SpinLock[36];
    v13 = (unsigned int *)SpinLock[37];
    *((_DWORD *)SpinLock + 69) = v12;
    v14 = v26[0];
    v31 = v13;
    SpinLock[36] = v10;
    SpinLock[38] = v11;
    *((_WORD *)SpinLock + 136) = v14;
    if ( a2 )
    {
      SpinLock[37] = v33[14];
      *((_DWORD *)SpinLock + 70) = HIDWORD(v33[15]);
      v15 = (LOBYTE(v33[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 5) & 0xFFDFFFFF;
      v16 = v29 == 0;
      *((_DWORD *)SpinLock + 5) = v15;
      if ( !v16 || *(_WORD *)(v11 + 24) == 23 && BYTE1(v33[15]) )
        v17 = 0x400000;
      else
        v17 = 0;
      *((_DWORD *)SpinLock + 5) = v17 | v15 & 0xFFBFFFFF;
      UdpCacheDefaultUsoInformation(SpinLock);
      v18 = InetChecksumPseudoHeaderAf(v11, **(_QWORD **)(*(_QWORD *)v10 + 16LL), *(_QWORD *)(v10 + 16), 17LL);
      v19 = *((unsigned int *)SpinLock + 79);
      *((_WORD *)SpinLock + 137) = v18;
      v20 = RtlCompute37Hash(v19, *(_QWORD *)(*(_QWORD *)v10 + 16LL), *(unsigned __int16 *)(SpinLock[38] + 72));
      v21 = SpinLock[38];
      *((_DWORD *)SpinLock + 78) = v20;
      v22 = RtlCompute37Hash(v20, v10 + 16, *(unsigned __int16 *)(v21 + 72));
      *((_DWORD *)SpinLock + 78) = v22;
      *((_DWORD *)SpinLock + 78) = RtlCompute37Hash(v22, v26, 2LL);
    }
    else
    {
      SpinLock[37] = 0LL;
      SpinLock[35] = 0LL;
    }
    if ( v8 )
    {
      v24 = SpinLock[12];
      if ( v8 != v24 )
      {
        SpinLock[12] = v8;
        v8 = v24;
      }
    }
    if ( a2 && v27 )
    {
      *((_DWORD *)SpinLock + 5) |= 0x800u;
    }
    else
    {
      v25 = *((_DWORD *)SpinLock + 5);
      if ( (v25 & 0x800) != 0 )
        *((_DWORD *)SpinLock + 5) = v25 & 0xFFFFF7FF;
    }
    v6 = v28;
  }
  else
  {
    v5 = -1073741255;
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v31 )
    InetDereferenceNextHopAf(v7, v31);
  if ( v6 )
  {
    InetLeavePathAf(v7, v6);
    InetDereferenceAf(v7);
  }
  if ( v8 )
    InetDereferenceLocalAddressAf(SpinLock[13], v8);
  return (unsigned int)v5;
}
