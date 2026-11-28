/*
 * XREFs of UdpIoControlEndpoint @ 0x1C0056DB8
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0055360 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C0043F68 (InetValidateIoctlRequestAsAddress.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 *     AleInspectBindRequest @ 0x1C0058484 (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     UdpQuerySecurityEndpoint @ 0x1C00CD396 (UdpQuerySecurityEndpoint.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     UdpSetSecurityEndpoint @ 0x1C0145CDC (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(volatile signed __int32 *SpinLock, __int64 a2)
{
  int v2; // eax
  int v5; // r15d
  int v6; // ecx
  KSPIN_LOCK v7; // r8
  UCHAR v8; // r12
  __int64 v9; // r9
  unsigned int v10; // edx
  KSPIN_LOCK v11; // rax
  KSPIN_LOCK v12; // rax
  const IN_ADDR *v13; // r11
  int Value; // eax
  bool v15; // cl
  __int16 v16; // r8
  __int64 v17; // r10
  __m128i *v18; // rdx
  __int128 v19; // xmm0
  char v20; // al
  __m128i *v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // ecx
  int v24; // edi
  unsigned __int64 v26; // r8
  __int64 v27; // r9
  __int16 *v28; // rax
  __int16 v29; // ax
  unsigned __int64 v30; // rcx
  unsigned int v31; // ecx
  unsigned __int64 v32; // rax
  __int128 *v33; // rdi
  __int64 v34; // r12
  __int64 Pool2; // rax
  _QWORD *v36; // rsi
  __int128 v37; // xmm0
  _QWORD *v38; // r14
  int v39; // edx
  __int64 v40; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // rdx
  __int16 v50; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-59h]
  __int64 v52; // [rsp+38h] [rbp-41h]
  char v53; // [rsp+40h] [rbp-39h] BYREF
  KIRQL v54; // [rsp+41h] [rbp-38h]
  unsigned __int64 v55; // [rsp+48h] [rbp-31h]
  int v56; // [rsp+50h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-21h] BYREF
  __m128i v58; // [rsp+70h] [rbp-9h] BYREF
  __int128 v59; // [rsp+80h] [rbp+7h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = 2;
        v54 = KfRaiseIrql(2u);
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement(SpinLock + 2);
        if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
        {
          _InterlockedDecrement(SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
          _InterlockedIncrement(SpinLock + 2);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v6 = *((_DWORD *)SpinLock + 5);
        if ( (v6 & 1) != 0 )
        {
          v7 = *((_QWORD *)SpinLock + 4);
          v8 = sockaddr_size[0];
          v9 = *(unsigned __int16 *)(v7 + 24);
          if ( (unsigned int)v9 >= 0x23 )
            v10 = sockaddr_size[0];
          else
            v10 = sockaddr_size[v9];
          if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)v10 )
          {
            v24 = -1073741789;
          }
          else
          {
            v11 = *((_QWORD *)SpinLock + 12);
            if ( v11 )
            {
              v40 = *(_QWORD *)(v11 + 16);
              v15 = (SpinLock[5] & 0x20) != 0;
              v13 = *(const IN_ADDR **)v40;
              Value = *(_DWORD *)(v40 + 8);
            }
            else
            {
              v12 = *((_QWORD *)SpinLock + 36);
              if ( v12 )
              {
                v42 = *(_QWORD *)(*(_QWORD *)v12 + 16LL);
                v13 = *(const IN_ADDR **)v42;
                Value = *(_DWORD *)(v42 + 8);
                v15 = v7 != *((_QWORD *)SpinLock + 38);
              }
              else
              {
                v13 = (const IN_ADDR *)&in6addr_any;
                if ( (_WORD)v9 != 23 )
                  v13 = &in4addr_any;
                Value = scopeid_unspecified.Value;
                v15 = (v6 & 0x20) != 0;
              }
            }
            v16 = *((_WORD *)SpinLock + 80);
            v17 = *(_QWORD *)(a2 + 48);
            if ( (_WORD)v9 == 23 )
            {
              if ( v15 )
              {
                IN6ADDR_SETV4MAPPED(*(_QWORD *)(a2 + 48), v13, Value, v16);
                v8 = sockaddr_size[0];
              }
              else
              {
                *(_WORD *)v17 = 23;
                v18 = (__m128i *)(v17 + 8);
                *(_WORD *)(v17 + 2) = v16;
                *(_DWORD *)(v17 + 4) = 0;
                v19 = *(_OWORD *)&v13->S_un.S_un_b.s_b1;
                *(_DWORD *)(v17 + 24) = Value;
                *(_OWORD *)(v17 + 8) = v19;
                v20 = *(_BYTE *)(v17 + 8);
                if ( v20 == -1 )
                {
                  v5 = *(_BYTE *)(v17 + 9) & 0xF;
                }
                else
                {
                  v21 = (__m128i *)(v17 + 8);
                  v58 = 0LL;
                  if ( ((unsigned __int8)v18 & 1) != 0 )
                  {
                    v21 = &v58;
                    v58 = *v18;
                    v20 = _mm_cvtsi128_si32(v58);
                  }
                  if ( (v20 != -2 || (v21->m128i_i8[1] & 0xC0) != 0x80)
                    && (v21->m128i_i16[0]
                     || v21->m128i_i16[1]
                     || v21->m128i_i16[2]
                     || v21->m128i_i16[3]
                     || v21->m128i_i16[4]
                     || v21->m128i_i16[5]
                     || v21->m128i_i16[6]
                     || v21->m128i_i16[7] != 256) )
                  {
                    if ( v21->m128i_i8[0] != -2 || (v5 = 5, (v21->m128i_i8[1] & 0xC0) != 0xC0) )
                      v5 = 14;
                  }
                }
                if ( !v18->m128i_i16[0]
                  && !*(_WORD *)(v17 + 10)
                  && !*(_WORD *)(v17 + 12)
                  && !*(_WORD *)(v17 + 14)
                  && !*(_WORD *)(v17 + 16)
                  && !*(_WORD *)(v17 + 18)
                  && !*(_WORD *)(v17 + 20)
                  && *(_WORD *)(v17 + 22) == 256
                  || v5 == 14 )
                {
                  *(_DWORD *)(v17 + 24) = 0;
                }
                if ( *(_DWORD *)(v17 + 24) >> 28 == v5 )
                  *(_DWORD *)(v17 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(IN_ADDR *)(v17 + 4) = *v13;
              *(_WORD *)v17 = 2;
              *(_WORD *)(v17 + 2) = v16;
              *(_QWORD *)(v17 + 8) = 0LL;
            }
            v22 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
            if ( (unsigned int)v22 >= 0x23 )
              v23 = v8;
            else
              v23 = sockaddr_size[v22];
            v24 = 0;
            *(_QWORD *)(a2 + 72) = v23;
          }
        }
        else
        {
          v24 = -1073741255;
        }
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v54);
        return (unsigned int)v24;
      case 24:
        if ( *(_QWORD *)(a2 + 40) >= 8uLL )
        {
          v47 = *(_QWORD *)(a2 + 32);
          v48 = *(_QWORD *)(a2 + 8);
          v49 = *(_QWORD *)a2;
          *(_QWORD *)(a2 + 72) = 0LL;
          return (unsigned int)UdpSetSecurityEndpoint(SpinLock, v49, v48, v47);
        }
        break;
      case 28:
        v24 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, 1);
        if ( v24 < 0 )
          return (unsigned int)v24;
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)UdpConnectRedirect(a2, (__int64)SpinLock);
      case 32:
        if ( *(_QWORD *)(a2 + 56) >= 8uLL )
        {
          v44 = *(_QWORD *)(a2 + 48);
          v45 = *(_QWORD *)(a2 + 8);
          v46 = *(_QWORD *)a2;
          *(_QWORD *)(a2 + 72) = 0LL;
          return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, v46, v45, v44);
        }
        break;
      case 40:
        v24 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, 1);
        if ( v24 < 0 )
          return (unsigned int)v24;
        v43 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)SpinLock, v43, 0);
      default:
        return (unsigned int)-1073741822;
    }
    return (unsigned int)-1073741306;
  }
  v26 = *(_QWORD *)(a2 + 40);
  v27 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
  if ( !v26 )
    return (unsigned int)-1073741306;
  v28 = *(__int16 **)(a2 + 32);
  if ( !v28 )
    return (unsigned int)-1073741306;
  v29 = *v28;
  if ( v29 != 23 && v29 != 2 )
    return (unsigned int)-1073741305;
  v30 = 28LL;
  if ( v29 != 23 )
    v30 = 16LL;
  if ( v26 < v30 )
    return (unsigned int)-1073741305;
  v31 = (unsigned int)v27 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v27];
  if ( v26 < v31 )
    return (unsigned int)-1073741306;
  v32 = *(_QWORD *)a2;
  v33 = *(__int128 **)(a2 + 32);
  v34 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 72) = 0LL;
  v55 = v32;
  Pool2 = ExAllocatePool2(64LL, 88LL, 1464165461LL);
  v36 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = SpinLock;
    _InterlockedIncrement(SpinLock + 4);
    *(_QWORD *)(Pool2 + 16) = v55;
    *(_QWORD *)(Pool2 + 24) = v34;
    v37 = *v33;
    if ( *(_WORD *)v33 == 2 )
    {
      *(_OWORD *)(Pool2 + 52) = v37;
    }
    else
    {
      *(_OWORD *)(Pool2 + 52) = v37;
      *(_QWORD *)(Pool2 + 68) = *((_QWORD *)v33 + 2);
      *(_DWORD *)(Pool2 + 76) = *((_DWORD *)v33 + 6);
    }
    *(_BYTE *)(Pool2 + 50) &= ~2u;
    *(_QWORD *)(Pool2 + 80) = 0LL;
    v24 = 259;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v36);
    }
    else
    {
      *v36 = 0LL;
      do
      {
        v38 = v36;
        v53 = 0;
        v36 = (_QWORD *)*v36;
        v55 = v38[1];
        KeWaitForSingleObject((PVOID)(v55 + 320), Executive, 0, 0, 0LL);
        if ( *((_WORD *)v38 + 26) == 23
          && !*((_WORD *)v38 + 30)
          && !*((_WORD *)v38 + 31)
          && !*((_WORD *)v38 + 32)
          && !*((_WORD *)v38 + 33)
          && !*((_WORD *)v38 + 34)
          && *((_WORD *)v38 + 35) == 0xFFFF )
        {
          v50 = *((_WORD *)v38 + 27);
          *((_DWORD *)v38 + 14) = *((_DWORD *)v38 + 18);
          *((_WORD *)v38 + 26) = 2;
          *((_WORD *)v38 + 27) = v50;
          *(_QWORD *)((char *)v38 + 60) = 0LL;
          *((_BYTE *)v38 + 50) |= 1u;
        }
        v58.m128i_i64[0] = *(_QWORD *)(v55 + 64);
        v39 = AleInspectBindRequest((PKSPIN_LOCK)v58.m128i_i64[0], (__int64)(v38 + 10), (__int64)&v53);
        v56 = v39;
        if ( dword_1C02117B4 )
        {
          v59 = 0LL;
          if ( (byte_1C021908C & 4) != 0 )
          {
            LODWORD(v52) = v39;
            v59 = v55;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v59,
              v55,
              v58.m128i_i8[0],
              20,
              v39 >= 0,
              v52);
            v39 = v56;
          }
        }
        if ( v39 != 259 )
        {
          Timeout = (PLARGE_INTEGER)v38[10];
          *((_BYTE *)v38 + 50) ^= (*((_BYTE *)v38 + 50) ^ (2 * v53)) & 2;
          UdpBindEndpointRequestInspectComplete(v38, (__int64)Timeout);
        }
      }
      while ( v36 );
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v24;
}
