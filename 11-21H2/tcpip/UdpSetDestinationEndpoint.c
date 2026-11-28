/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C0046590
 * Callers:
 *     UdpConnectRedirectCallbackContinue @ 0x1C00464FC (UdpConnectRedirectCallbackContinue.c)
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 *     UdpIoControlEndpoint @ 0x1C0056DB8 (UdpIoControlEndpoint.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     IpNlpQueryPathInformation @ 0x1C0046B10 (IpNlpQueryPathInformation.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C0046CE4 (InetChecksumPseudoHeaderAf.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C0046E1C (UdpCacheDefaultUsoInformation.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     InetLeavePathAf @ 0x1C0068DAC (InetLeavePathAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetValidateLocalAddressAf @ 0x1C00C4154 (InetValidateLocalAddressAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(PKSPIN_LOCK SpinLock, __int64 a2, char a3)
{
  int v5; // edi
  KSPIN_LOCK v6; // r14
  KSPIN_LOCK v7; // r12
  int v8; // ebx
  __int64 v9; // r15
  KSPIN_LOCK v10; // rdx
  _DWORD *v11; // rbx
  bool v12; // zf
  int v13; // r8d
  KSPIN_LOCK v14; // r9
  KSPIN_LOCK v15; // r14
  KSPIN_LOCK v16; // r12
  int v17; // ebx
  _QWORD *v18; // rcx
  __int64 (__fastcall *v19)(); // rax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rax
  __int64 (__fastcall *v23)(_QWORD *); // rax
  int PathInformation; // eax
  int v25; // ecx
  __int64 v26; // rdx
  __int64 (__fastcall *v27)(_QWORD, __int64, _QWORD); // rax
  KSPIN_LOCK v28; // rax
  unsigned int v29; // eax
  int v30; // ecx
  __int16 v31; // ax
  __int64 v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // eax
  KSPIN_LOCK v36; // rax
  int v37; // eax
  _WORD v38[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v39; // [rsp+44h] [rbp-BCh]
  int v40; // [rsp+48h] [rbp-B8h]
  KSPIN_LOCK v41; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+60h] [rbp-A0h]
  int v44; // [rsp+64h] [rbp-9Ch]
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v46; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v47; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK v48; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v49; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v50; // [rsp+90h] [rbp-70h]
  _QWORD v51[3]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v54[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v55[18]; // [rsp+170h] [rbp+70h] BYREF

  v39 = a3;
  v5 = 0;
  v49 = 0LL;
  v6 = 0LL;
  v48 = 0LL;
  v7 = 0LL;
  v42 = 0LL;
  v8 = 0;
  v38[0] = 0;
  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v55, 0, 0x88uLL);
  v40 = 0;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( (*((_DWORD *)SpinLock + 5) & 1) == 0 )
  {
    v5 = -1073741255;
    goto LABEL_37;
  }
  if ( a2 )
  {
    v10 = SpinLock[12];
    v38[0] = *(_WORD *)(a2 + 2);
    if ( v10 )
    {
      if ( *(_DWORD *)(v10 + 24) == 1 )
      {
        v9 = InetValidateLocalAddressAf(SpinLock[13]);
        if ( !v9 )
        {
          v5 = -1073741503;
          goto LABEL_37;
        }
      }
    }
    v11 = (_DWORD *)SpinLock[9];
    v12 = (*((_DWORD *)SpinLock + 5) & 0x20) == 0;
    v13 = *((unsigned __int16 *)SpinLock + 83);
    v14 = SpinLock[13];
    v43 = *((_DWORD *)SpinLock + 5) & 0x20;
    v50 = SpinLock[4];
    v47 = v14;
    v46 = v11;
    v45 = 0LL;
    v5 = InetResolveSockAddrToRemoteAddressAndAf(
           (unsigned int)&UdpInetTransport,
           (_DWORD)v11,
           v13,
           v14,
           !v12,
           a2,
           (__int64)&v42,
           (__int64)&v45);
    if ( v5 < 0 )
      goto LABEL_37;
    v15 = v42;
    v44 = *v11;
    if ( v43 || v47 != v42 )
      v46 = 0LL;
    if ( SpinLock == (PKSPIN_LOCK)-224LL )
      goto LABEL_57;
    if ( v50 == v42 )
    {
      v16 = SpinLock[28];
      goto LABEL_12;
    }
    if ( v42 != SpinLock[31] )
LABEL_57:
      v16 = 0LL;
    else
      v16 = SpinLock[30];
LABEL_12:
    if ( *(_WORD *)a2 == 23 )
      v17 = *(_DWORD *)(a2 + 24);
    else
      v17 = 0;
    memset(v54, 0, 0x98uLL);
    LODWORD(v54[3]) = 0;
    v54[4] = 0LL;
    v54[8] = v45;
    LODWORD(v54[7]) = v17;
    v54[2] = v16;
    if ( v46 )
      v54[0] = v46;
    else
      LODWORD(v54[1]) = v44;
    if ( v9 )
    {
      v54[9] = v9;
    }
    else
    {
      v54[11] = 0LL;
      LODWORD(v54[10]) = scopeid_unspecified;
    }
    v18 = *(_QWORD **)(v42 + 40);
    v19 = *(__int64 (__fastcall **)())(*(_QWORD *)(v42 + 48) + 64LL);
    if ( v19 == IpNlpJoinPath )
    {
      v20 = v54[15];
      if ( v54[15] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v54[15] + 80LL));
        v5 = 0;
        v15 = v42;
        *(_DWORD *)(v20 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v7 = v54[15];
        goto LABEL_63;
      }
      v21 = IppJoinPath(*v18, v54);
    }
    else
    {
      v21 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))v19)(v18, v54);
    }
    v7 = v54[15];
    v5 = v21;
    if ( v21 >= 0 )
    {
LABEL_22:
      v52 = 0LL;
      v51[2] = v55;
      v22 = *(_QWORD *)(v15 + 48);
      v51[0] = v7;
      v51[1] = 0LL;
      v23 = *(__int64 (__fastcall **)(_QWORD *))(v22 + 80);
      if ( (char *)v23 == (char *)IpNlpQueryPathInformation )
        PathInformation = IpNlpQueryPathInformation(v51);
      else
        PathInformation = v23(v51);
      v25 = v40;
      if ( PathInformation >= 0 )
        v25 = v52;
      v26 = *((unsigned __int16 *)SpinLock + 80);
      v27 = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD))*((_QWORD *)UdpRssHash + 1);
      v40 = v25;
      v8 = *(_DWORD *)(v7 + 12) ^ v27(*(unsigned __int16 *)(v15 + 24), v26, v38[0]);
      goto LABEL_27;
    }
    if ( v15 != v47 )
      InetDereferenceAf(v15);
LABEL_63:
    if ( v5 < 0 )
    {
      v6 = 0LL;
      goto LABEL_37;
    }
    goto LABEL_22;
  }
  v15 = v42;
LABEL_27:
  v49 = SpinLock[36];
  v41 = SpinLock[38];
  v28 = SpinLock[37];
  *((_DWORD *)SpinLock + 69) = v8;
  v48 = v28;
  *((_WORD *)SpinLock + 136) = v38[0];
  SpinLock[36] = v7;
  SpinLock[38] = v15;
  if ( a2 )
  {
    SpinLock[37] = v55[14];
    *((_DWORD *)SpinLock + 70) = HIDWORD(v55[15]);
    v29 = (LOBYTE(v55[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 5) & 0xFFDFFFFF;
    *((_DWORD *)SpinLock + 5) = v29;
    if ( v40 || BYTE1(v55[15]) && *(_WORD *)(v15 + 24) == 23 )
      v30 = 0x400000;
    else
      v30 = 0;
    *((_DWORD *)SpinLock + 5) = v30 | v29 & 0xFFBFFFFF;
    UdpCacheDefaultUsoInformation(SpinLock);
    v31 = InetChecksumPseudoHeaderAf(v15, **(_QWORD **)(*(_QWORD *)v7 + 16LL), *(_QWORD *)(v7 + 16), 17LL);
    v32 = *((unsigned int *)SpinLock + 79);
    *((_WORD *)SpinLock + 137) = v31;
    v33 = RtlCompute37Hash(v32, *(_QWORD *)(*(_QWORD *)v7 + 16LL), *(unsigned __int16 *)(SpinLock[38] + 72));
    *((_DWORD *)SpinLock + 78) = v33;
    v34 = RtlCompute37Hash(v33, v7 + 16, *(unsigned __int16 *)(SpinLock[38] + 72));
    *((_DWORD *)SpinLock + 78) = v34;
    *((_DWORD *)SpinLock + 78) = RtlCompute37Hash(v34, v38, 2LL);
  }
  else
  {
    SpinLock[37] = 0LL;
    SpinLock[35] = 0LL;
  }
  if ( v9 )
  {
    v36 = SpinLock[12];
    if ( v9 != v36 )
    {
      SpinLock[12] = v9;
      v9 = v36;
    }
  }
  if ( a2 && v39 )
  {
    *((_DWORD *)SpinLock + 5) |= 0x800u;
  }
  else
  {
    v37 = *((_DWORD *)SpinLock + 5);
    if ( (v37 & 0x800) != 0 )
      *((_DWORD *)SpinLock + 5) = v37 & 0xFFFFF7FF;
  }
  v6 = v41;
LABEL_37:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v48 )
    InetDereferenceNextHopAf(v6);
  if ( v49 )
  {
    InetLeavePathAf(v6);
    InetDereferenceAf(v6);
  }
  if ( v9 )
    InetDereferenceLocalAddressAf(SpinLock[13], v9);
  return (unsigned int)v5;
}
