/*
 * XREFs of TcpIoControlEndpoint @ 0x1C0066B0C
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00661F0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A0D0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     AleInspectBindRequest @ 0x1C0066EAC (AleInspectBindRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A33B4 (IN6ADDR_SETV4MAPPED.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpQuerySecurityEndpoint @ 0x1C00DCB2A (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C014FCD0 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // al
  int v6; // r9d
  KIRQL v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // edx
  KSPIN_LOCK v10; // rax
  unsigned int v11; // edi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v12; // eax
  __int128 *v13; // rdx
  unsigned __int16 v14; // r8
  __int64 v15; // r10
  __int64 v16; // rcx
  unsigned int v17; // ecx
  unsigned __int64 v19; // rdx
  __int64 v20; // r9
  __int16 *v21; // rax
  __int16 v22; // r8
  unsigned __int64 v23; // rax
  unsigned int v24; // ecx
  __int128 *v25; // r14
  __int64 v26; // r13
  __int64 v27; // rbx
  __int64 Pool2; // rax
  _QWORD *v29; // rsi
  __int128 v30; // xmm0
  _QWORD *v31; // r13
  _QWORD *v32; // rbp
  unsigned __int64 v33; // rbx
  ADDRESS_FAMILY *v34; // r14
  int v35; // r13d
  __int128 v36; // xmm0
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  int v45; // eax
  __int16 v46; // cx
  KIRQL v47; // bl
  __int64 v48; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-88h]
  __int64 v50; // [rsp+38h] [rbp-70h]
  __int64 v51; // [rsp+40h] [rbp-68h] BYREF
  PKSPIN_LOCK v52; // [rsp+48h] [rbp-60h]
  unsigned __int64 v53; // [rsp+50h] [rbp-58h]
  __int128 v54; // [rsp+58h] [rbp-50h] BYREF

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
          v8 = *(unsigned __int16 *)(SpinLock[3] + 24);
          if ( (unsigned int)v8 >= 0x23 )
            v9 = sockaddr_size[0];
          else
            v9 = sockaddr_size[v8];
          if ( a2[7] < (unsigned __int64)v9 )
          {
            v11 = -1073741789;
          }
          else
          {
            v10 = SpinLock[11];
            v11 = 0;
            if ( v10 )
            {
              v38 = *(_QWORD *)(v10 + 16);
              v13 = *(__int128 **)v38;
              v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v38 + 8);
            }
            else
            {
              v12 = scopeid_unspecified.0;
              v13 = (__int128 *)&in6addr_any;
              if ( (_WORD)v8 != 23 )
                v13 = (__int128 *)&in4addr_any;
            }
            v14 = *((_WORD *)SpinLock + 53);
            v15 = a2[6];
            if ( (_WORD)v8 == 23 )
            {
              if ( (v6 & 8) != 0 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v13, *(unsigned int *)&v12, v14);
              }
              else
              {
                *(_WORD *)v15 = 23;
                *(_WORD *)(v15 + 2) = v14;
                *(_DWORD *)(v15 + 4) = 0;
                v36 = *v13;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v15 + 24) = v12;
                *(_OWORD *)(v15 + 8) = v36;
                IN6_UNCANONICALIZE_SCOPE_ID((__m128i *)(v15 + 8), (_DWORD *)(v15 + 24));
              }
            }
            else
            {
              *(_DWORD *)(v15 + 4) = *(_DWORD *)v13;
              *(_WORD *)v15 = 2;
              *(_WORD *)(v15 + 2) = v14;
              *(_QWORD *)(v15 + 8) = 0LL;
            }
            v16 = *(unsigned __int16 *)(SpinLock[3] + 24);
            if ( (unsigned int)v16 >= 0x23 )
              v17 = sockaddr_size[0];
            else
              v17 = sockaddr_size[v16];
            a2[9] = v17;
          }
        }
        else
        {
          v11 = -1073741255;
        }
        KeReleaseSpinLock(SpinLock, v7);
        return v11;
      case 24:
        if ( a2[5] < 8uLL )
          return (unsigned int)-1073741306;
        v43 = a2[4];
        v44 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)TcpSetSecurityEndpoint(SpinLock, *a2, v44, v43);
      case 32:
        if ( a2[7] < 8uLL )
          return (unsigned int)-1073741306;
        v40 = a2[6];
        v41 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)TcpQuerySecurityEndpoint(SpinLock, *a2, v41, v40);
      case 400:
        if ( a2[7] >= 0x38uLL )
        {
          v39 = a2[6];
          v11 = 0;
          *(_OWORD *)v39 = 0LL;
          *(_OWORD *)(v39 + 16) = 0LL;
          *(_OWORD *)(v39 + 32) = 0LL;
          *(_QWORD *)(v39 + 48) = 0LL;
          a2[9] = 56LL;
          return v11;
        }
        return (unsigned int)-1073741306;
      default:
        return (unsigned int)-1073741637;
    }
  }
  v19 = a2[5];
  v20 = *(unsigned __int16 *)(SpinLock[3] + 24);
  if ( !v19 )
    return (unsigned int)-1073741306;
  v21 = (__int16 *)a2[4];
  if ( !v21 )
    return (unsigned int)-1073741306;
  v22 = *v21;
  if ( *v21 != 2 && v22 != 23 )
    return (unsigned int)-1073741305;
  v23 = 28LL;
  if ( v22 != 23 )
    v23 = 16LL;
  if ( v19 < v23 )
    return (unsigned int)-1073741305;
  v24 = (unsigned int)v20 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v20];
  if ( v19 < v24 )
    return (unsigned int)-1073741306;
  v25 = (__int128 *)a2[4];
  v26 = a2[1];
  a2[9] = 0LL;
  v27 = *a2;
  Pool2 = ExAllocatePool2(64LL, 88LL, 1464165204LL);
  v29 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  *(_QWORD *)(Pool2 + 8) = SpinLock;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
  *(_QWORD *)(Pool2 + 16) = v27;
  *(_QWORD *)(Pool2 + 24) = v26;
  v30 = *v25;
  if ( *(_WORD *)v25 == 2 )
  {
    *(_OWORD *)(Pool2 + 52) = v30;
  }
  else
  {
    *(_OWORD *)(Pool2 + 52) = v30;
    *(_QWORD *)(Pool2 + 68) = *((_QWORD *)v25 + 2);
    *(_DWORD *)(Pool2 + 76) = *((_DWORD *)v25 + 6);
  }
  *(_BYTE *)(Pool2 + 50) &= 0xFCu;
  *(_QWORD *)(Pool2 + 80) = 0LL;
  if ( !KeGetCurrentIrql() )
  {
    *v29 = 0LL;
    while ( 1 )
    {
      v31 = v29;
      LOBYTE(v51) = 0;
      v32 = v29;
      v29 = (_QWORD *)*v29;
      v33 = v31[1];
      v53 = v33;
      KeWaitForSingleObject((PVOID)(v33 + 248), Executive, 0, 0, 0LL);
      v34 = (ADDRESS_FAMILY *)v31 + 26;
      if ( *((_WORD *)v31 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v32 + 60)) )
      {
        v45 = *(_DWORD *)(v37 + 12);
        v46 = *((_WORD *)v31 + 27);
        *((_DWORD *)v31 + 14) = v45;
        *v34 = 2;
        *((_WORD *)v31 + 27) = v46;
        *(_QWORD *)((char *)v31 + 60) = 0LL;
        *((_BYTE *)v32 + 50) |= 1u;
      }
      v52 = *(PKSPIN_LOCK *)(v33 + 72);
      v35 = AleInspectBindRequest(v52, (__int64)(v32 + 10), (__int64)&v51);
      if ( dword_1C021A774 )
      {
        v54 = 0LL;
        if ( (byte_1C022174C & 4) != 0 )
        {
          LODWORD(v50) = v35;
          v54 = v33;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v54,
            v33,
            (char)v52,
            20,
            v35 >= 0,
            v50);
        }
      }
      if ( v35 < 0 )
        break;
      if ( v35 != 259 )
        goto LABEL_35;
LABEL_36:
      if ( !v29 )
        return 259;
    }
    v47 = KfRaiseIrql(2u);
    LOBYTE(v48) = SOCKADDR_SIZE(*v34);
    TcpRecentFailureTrace(v48, v34, 0LL, 0LL, *(_QWORD *)(v53 + 32));
    KeLowerIrql(v47);
LABEL_35:
    Timeout = (PLARGE_INTEGER)v32[10];
    *((_BYTE *)v32 + 50) ^= (*((_BYTE *)v32 + 50) ^ (2 * v51)) & 2;
    TcpBindEndpointRequestInspectComplete(v32, (__int64)Timeout);
    goto LABEL_36;
  }
  NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v29);
  return 259;
}
