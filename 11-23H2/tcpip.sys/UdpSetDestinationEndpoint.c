/*
 * XREFs of UdpSetDestinationEndpoint
 * Callers:
 *     UdpConnectRedirect
 *     UdpConnectRedirectCallbackContinue
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     InetChecksumPseudoHeaderAf
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetLeavePathAf
 *     InetQueryPathInfoAf
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetValidateLocalAddressAf
 *     memset
 *     UdpCacheDefaultUsoInformation
 */

__int64 __fastcall UdpSetDestinationEndpoint(unsigned __int16 *SpinLock, __int64 a2, char a3)
{
  int v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rbx
  KSPIN_LOCK v8; // rsi
  __int64 v9; // rdx
  KSPIN_LOCK v10; // r12
  __int64 v11; // r14
  int v12; // eax
  _DWORD *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned int v15; // eax
  bool v16; // zf
  int v17; // ecx
  unsigned __int16 v18; // ax
  __int64 v19; // rcx
  unsigned int v20; // eax
  KSPIN_LOCK v21; // rcx
  unsigned int v22; // eax
  KSPIN_LOCK v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int16 v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v29; // [rsp+64h] [rbp-9Ch]
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v32[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v33; // [rsp+88h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v35[18]; // [rsp+B0h] [rbp-50h] BYREF

  v29 = a3;
  v33 = 0LL;
  v32[0] = 0LL;
  v30 = 0LL;
  v28[0] = 0;
  v5 = 0;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  v8 = 0LL;
  memset(v35, 0, 0x88uLL);
  v31 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  if ( (*((_DWORD *)SpinLock + 5) & 1) != 0 )
  {
    if ( a2 )
    {
      v9 = *((_QWORD *)SpinLock + 12);
      v28[0] = *(_WORD *)(a2 + 2);
      if ( v9 )
      {
        if ( *(_DWORD *)(v9 + 24) == 1 )
        {
          v8 = InetValidateLocalAddressAf(*((_QWORD *)SpinLock + 13), v9);
          if ( !v8 )
          {
            v5 = -1073741503;
            goto LABEL_18;
          }
        }
      }
      v5 = InetResolveLocalAddressAndSockAddrToPathAndAf(
             (__int64)&UdpInetTransport,
             SpinLock[83],
             *((_QWORD *)SpinLock + 9),
             *((_QWORD *)SpinLock + 13),
             v8,
             (*((_DWORD *)SpinLock + 5) & 0x20) != 0,
             a2,
             0LL,
             (__int64 *)SpinLock + 28,
             *((_QWORD *)SpinLock + 4),
             &v30,
             v32);
      if ( v5 < 0 )
      {
        goto LABEL_18;
      }
      v10 = v32[0];
      v11 = v30;
      InetQueryPathInfoAf(v30, v32[0], 0LL, (__int64)v35, &v31);
      v12 = *(_DWORD *)(v10 + 12) ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))UdpRssHash + 1))(
                                      *(unsigned __int16 *)(v11 + 24),
                                      SpinLock[80],
                                      v28[0]);
    }
    else
    {
      v10 = v32[0];
      v12 = 0;
      v11 = v30;
    }
    v7 = *((_QWORD *)SpinLock + 38);
    v30 = *((_QWORD *)SpinLock + 36);
    v13 = (_DWORD *)*((_QWORD *)SpinLock + 37);
    *((_DWORD *)SpinLock + 69) = v12;
    v14 = v28[0];
    v33 = v13;
    *((_QWORD *)SpinLock + 36) = v10;
    *((_QWORD *)SpinLock + 38) = v11;
    SpinLock[136] = v14;
    if ( a2 )
    {
      *((_QWORD *)SpinLock + 37) = v35[14];
      *((_DWORD *)SpinLock + 70) = HIDWORD(v35[15]);
      v15 = (LOBYTE(v35[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 5) & 0xFFDFFFFF;
      v16 = v31 == 0;
      *((_DWORD *)SpinLock + 5) = v15;
      if ( !v16 || *(_WORD *)(v11 + 24) == 23 && BYTE1(v35[15]) )
      {
        v17 = 0x400000;
      }
      else
      {
        v17 = 0;
      }
      *((_DWORD *)SpinLock + 5) = v17 | v15 & 0xFFBFFFFF;
      UdpCacheDefaultUsoInformation((__int64)SpinLock);
      v18 = InetChecksumPseudoHeaderAf(v11, **(_QWORD **)(*(_QWORD *)v10 + 16LL), *(_QWORD *)(v10 + 16), 17);
      v19 = *((unsigned int *)SpinLock + 79);
      SpinLock[137] = v18;
      v20 = RtlCompute37Hash(
              v19,
              *(_QWORD *)(*(_QWORD *)v10 + 16LL),
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 38) + 72LL));
      v21 = *((_QWORD *)SpinLock + 38);
      *((_DWORD *)SpinLock + 78) = v20;
      v22 = RtlCompute37Hash(v20, v10 + 16, *(unsigned __int16 *)(v21 + 72));
      *((_DWORD *)SpinLock + 78) = v22;
      *((_DWORD *)SpinLock + 78) = RtlCompute37Hash(v22, (__int64)v28, 2LL);
    }
    else
    {
      *((_QWORD *)SpinLock + 37) = 0LL;
      *((_QWORD *)SpinLock + 35) = 0LL;
    }
    if ( v8 )
    {
      v24 = *((_QWORD *)SpinLock + 12);
      if ( v8 != v24 )
      {
        *((_QWORD *)SpinLock + 12) = v8;
        v8 = v24;
      }
    }
    if ( a2 && v29 )
    {
      *((_DWORD *)SpinLock + 5) |= 0x800u;
    }
    else
    {
      v25 = *((_DWORD *)SpinLock + 5);
      if ( (v25 & 0x800) != 0 )
      {
        *((_DWORD *)SpinLock + 5) = v25 & 0xFFFFF7FF;
      }
    }
    v6 = v30;
  }
  else
  {
    v5 = -1073741255;
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v33 )
  {
    InetDereferenceNextHopAf(v7, v33);
  }
  if ( v6 )
  {
    InetLeavePathAf(v7, v6);
    InetDereferenceAf(v7, v26, v27);
  }
  if ( v8 )
  {
    InetDereferenceLocalAddressAf(*((_QWORD *)SpinLock + 13), v8);
  }
  return (unsigned int)v5;
}
