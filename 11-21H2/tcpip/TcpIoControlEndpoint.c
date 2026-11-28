/*
 * XREFs of TcpIoControlEndpoint @ 0x1C005803C
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0057690 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     AleInspectBindRequest @ 0x1C0058484 (AleInspectBindRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpQuerySecurityEndpoint @ 0x1C00CD0DC (TcpQuerySecurityEndpoint.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpSetSecurityEndpoint @ 0x1C0142BD0 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // al
  int v6; // r8d
  KIRQL v7; // r15
  UCHAR v8; // r11
  __int64 v9; // rdx
  unsigned int v10; // ecx
  KSPIN_LOCK v11; // rax
  unsigned int v12; // edi
  int Value; // eax
  const IN_ADDR *v14; // rcx
  __int16 v15; // r9
  __int64 v16; // r10
  __int64 v17; // rcx
  unsigned int v18; // ecx
  unsigned __int64 v20; // r8
  __int64 v21; // r9
  __int16 *v22; // rax
  __int16 v23; // dx
  unsigned __int64 v24; // rax
  unsigned int v25; // ecx
  __int128 *v26; // r15
  __int64 v27; // r13
  __int64 v28; // rbx
  __int64 Pool2; // rax
  _QWORD *v30; // rsi
  __int128 v31; // xmm0
  _QWORD *v32; // r13
  _QWORD *v33; // r14
  unsigned __int64 v34; // rbx
  ADDRESS_FAMILY *v35; // r15
  int v36; // r13d
  __m128i *v37; // r8
  __int128 v38; // xmm0
  char v39; // r9
  const IN6_ADDR *v40; // rcx
  __int64 v41; // rcx
  char v42; // r9
  int v43; // ebp
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int16 v51; // cx
  KIRQL v52; // bl
  UCHAR v53; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-88h]
  __int64 v55; // [rsp+38h] [rbp-70h]
  __int64 v56; // [rsp+40h] [rbp-68h] BYREF
  PKSPIN_LOCK v57; // [rsp+48h] [rbp-60h]
  unsigned __int64 v58; // [rsp+50h] [rbp-58h]
  __m128i v59; // [rsp+58h] [rbp-50h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v6 = *((_DWORD *)SpinLock + 3);
        v7 = v5;
        if ( (v6 & 1) != 0 )
        {
          v8 = sockaddr_size[0];
          v9 = *(unsigned __int16 *)(SpinLock[3] + 24);
          if ( (unsigned int)v9 >= 0x23 )
            v10 = sockaddr_size[0];
          else
            v10 = sockaddr_size[v9];
          if ( a2[7] < (unsigned __int64)v10 )
          {
            v12 = -1073741789;
          }
          else
          {
            v11 = SpinLock[11];
            v12 = 0;
            if ( v11 )
            {
              v44 = *(_QWORD *)(v11 + 16);
              v14 = *(const IN_ADDR **)v44;
              Value = *(_DWORD *)(v44 + 8);
            }
            else
            {
              Value = scopeid_unspecified.Value;
              v14 = (const IN_ADDR *)&in6addr_any;
              if ( (_WORD)v9 != 23 )
                v14 = &in4addr_any;
            }
            v15 = *((_WORD *)SpinLock + 53);
            v16 = a2[6];
            if ( (_WORD)v9 == 23 )
            {
              if ( (v6 & 8) != 0 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v14, Value, v15);
                v8 = sockaddr_size[0];
              }
              else
              {
                *(_WORD *)v16 = 23;
                v37 = (__m128i *)(v16 + 8);
                *(_WORD *)(v16 + 2) = v15;
                *(_DWORD *)(v16 + 4) = 0;
                v38 = *(_OWORD *)&v14->S_un.S_un_b.s_b1;
                *(_DWORD *)(v16 + 24) = Value;
                *(_OWORD *)(v16 + 8) = v38;
                v39 = *(_BYTE *)(v16 + 8);
                if ( v39 == -1 )
                {
                  v43 = *(_BYTE *)(v16 + 9) & 0xF;
                }
                else
                {
                  v40 = (const IN6_ADDR *)(v16 + 8);
                  v59 = 0LL;
                  if ( ((unsigned __int8)v37 & 1) != 0 )
                  {
                    v40 = (const IN6_ADDR *)&v59;
                    v59 = *v37;
                    v39 = _mm_cvtsi128_si32(v59);
                  }
                  if ( v39 == -2 && (v40->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v40) )
                  {
                    v43 = 2;
                  }
                  else if ( v42 == -2 && (*(_BYTE *)(v41 + 1) & 0xC0) == 0xC0 )
                  {
                    v43 = 5;
                  }
                  else
                  {
                    v43 = 14;
                  }
                }
                if ( !v37->m128i_i16[0]
                  && !v37->m128i_i16[1]
                  && !v37->m128i_i16[2]
                  && !v37->m128i_i16[3]
                  && !v37->m128i_i16[4]
                  && !v37->m128i_i16[5]
                  && !v37->m128i_i16[6]
                  && v37->m128i_i16[7] == 256
                  || v43 == 14 )
                {
                  *(_DWORD *)(v16 + 24) = 0;
                }
                if ( *(_DWORD *)(v16 + 24) >> 28 == v43 )
                  *(_DWORD *)(v16 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(IN_ADDR *)(v16 + 4) = *v14;
              *(_WORD *)v16 = 2;
              *(_WORD *)(v16 + 2) = v15;
              *(_QWORD *)(v16 + 8) = 0LL;
            }
            v17 = *(unsigned __int16 *)(SpinLock[3] + 24);
            if ( (unsigned int)v17 >= 0x23 )
              v18 = v8;
            else
              v18 = sockaddr_size[v17];
            a2[9] = v18;
          }
        }
        else
        {
          v12 = -1073741255;
        }
        KeReleaseSpinLock(SpinLock, v7);
        return v12;
      case 24:
        if ( a2[5] < 8uLL )
          return (unsigned int)-1073741306;
        v49 = a2[4];
        v50 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)TcpSetSecurityEndpoint(SpinLock, *a2, v50, v49);
      case 32:
        if ( a2[7] < 8uLL )
          return (unsigned int)-1073741306;
        v46 = a2[6];
        v47 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)TcpQuerySecurityEndpoint(SpinLock, *a2, v47, v46);
      case 400:
        if ( a2[7] >= 0x38uLL )
        {
          v45 = a2[6];
          v12 = 0;
          *(_OWORD *)v45 = 0LL;
          *(_OWORD *)(v45 + 16) = 0LL;
          *(_OWORD *)(v45 + 32) = 0LL;
          *(_QWORD *)(v45 + 48) = 0LL;
          a2[9] = 56LL;
          return v12;
        }
        return (unsigned int)-1073741306;
      default:
        return (unsigned int)-1073741637;
    }
  }
  v20 = a2[5];
  v21 = *(unsigned __int16 *)(SpinLock[3] + 24);
  if ( !v20 )
    return (unsigned int)-1073741306;
  v22 = (__int16 *)a2[4];
  if ( !v22 )
    return (unsigned int)-1073741306;
  v23 = *v22;
  if ( *v22 != 2 && v23 != 23 )
    return (unsigned int)-1073741305;
  v24 = 28LL;
  if ( v23 != 23 )
    v24 = 16LL;
  if ( v20 < v24 )
    return (unsigned int)-1073741305;
  v25 = (unsigned int)v21 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v21];
  if ( v20 < v25 )
    return (unsigned int)-1073741306;
  v26 = (__int128 *)a2[4];
  v27 = a2[1];
  a2[9] = 0LL;
  v28 = *a2;
  Pool2 = ExAllocatePool2(64LL, 88LL, 1464165204LL);
  v30 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  *(_QWORD *)(Pool2 + 8) = SpinLock;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
  *(_QWORD *)(Pool2 + 16) = v28;
  *(_QWORD *)(Pool2 + 24) = v27;
  v31 = *v26;
  if ( *(_WORD *)v26 == 2 )
  {
    *(_OWORD *)(Pool2 + 52) = v31;
  }
  else
  {
    *(_OWORD *)(Pool2 + 52) = v31;
    *(_QWORD *)(Pool2 + 68) = *((_QWORD *)v26 + 2);
    *(_DWORD *)(Pool2 + 76) = *((_DWORD *)v26 + 6);
  }
  *(_BYTE *)(Pool2 + 50) &= 0xFCu;
  *(_QWORD *)(Pool2 + 80) = 0LL;
  if ( !KeGetCurrentIrql() )
  {
    *v30 = 0LL;
    while ( 1 )
    {
      v32 = v30;
      LOBYTE(v56) = 0;
      v33 = v30;
      v30 = (_QWORD *)*v30;
      v34 = v32[1];
      v58 = v34;
      KeWaitForSingleObject((PVOID)(v34 + 248), Executive, 0, 0, 0LL);
      v35 = (ADDRESS_FAMILY *)v32 + 26;
      if ( *((_WORD *)v32 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v33 + 60)) )
      {
        v51 = *((_WORD *)v33 + 27);
        *((_DWORD *)v32 + 14) = *((_DWORD *)v32 + 18);
        *v35 = 2;
        *((_WORD *)v32 + 27) = v51;
        *(_QWORD *)((char *)v32 + 60) = 0LL;
        *((_BYTE *)v33 + 50) |= 1u;
      }
      v57 = *(PKSPIN_LOCK *)(v34 + 72);
      v36 = AleInspectBindRequest(v57, (__int64)(v33 + 10), (__int64)&v56);
      if ( dword_1C02117B4 )
      {
        v59 = 0LL;
        if ( (byte_1C021908C & 4) != 0 )
        {
          LODWORD(v55) = v36;
          v59 = (__m128i)v34;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v59,
            v34,
            (char)v57,
            20,
            v36 >= 0,
            v55);
        }
      }
      if ( v36 < 0 )
        break;
      if ( v36 != 259 )
        goto LABEL_37;
LABEL_38:
      if ( !v30 )
        return 259;
    }
    v52 = KfRaiseIrql(2u);
    v53 = SOCKADDR_SIZE(*v35);
    TcpRecentFailureTrace(v53, v35, 0, 0LL, *(struct _KPROCESS **)(v58 + 32), v36, 0, 2u);
    KeLowerIrql(v52);
LABEL_37:
    Timeout = (PLARGE_INTEGER)v33[10];
    *((_BYTE *)v33 + 50) ^= (*((_BYTE *)v33 + 50) ^ (2 * v56)) & 2;
    TcpBindEndpointRequestInspectComplete(v33, (__int64)Timeout);
    goto LABEL_38;
  }
  NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v30);
  return 259;
}
