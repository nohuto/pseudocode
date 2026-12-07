/*
 * XREFs of TcpIoControlEndpoint
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     IN6ADDR_SETV4MAPPED
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpBindEndpointRequestInspectComplete
 *     TcpQuerySecurityEndpoint
 *     TcpRecentFailureTrace
 *     TcpSetSecurityEndpoint
 */

__int64 __fastcall TcpIoControlEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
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
  const IN_ADDR *v13; // rdx
  USHORT v14; // r8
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
  void *v27; // rbx
  char *Pool2; // rax
  _QWORD *v29; // rsi
  __int128 v30; // xmm0
  _QWORD *v31; // r13
  __int64 v32; // rbp
  unsigned __int64 v33; // rbx
  SOCKADDR_IN6_LH *v34; // r14
  int v35; // r13d
  char v36; // r8
  __int128 v37; // xmm0
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  void *v41; // r9
  void *v42; // r8
  PVOID *v44; // r9
  void *v45; // r8
  int v46; // eax
  __int16 v47; // cx
  KIRQL v48; // bl
  UCHAR v49; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-88h]
  __int64 v51; // [rsp+28h] [rbp-80h]
  __int64 v52; // [rsp+30h] [rbp-78h]
  __int64 v53; // [rsp+38h] [rbp-70h]
  __int64 v54; // [rsp+40h] [rbp-68h] BYREF
  _DWORD *v55; // [rsp+48h] [rbp-60h]
  unsigned __int64 v56; // [rsp+50h] [rbp-58h]
  unsigned __int128 v57; // [rsp+58h] [rbp-50h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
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
          {
            v9 = sockaddr_size[0];
          }
          else
          {
            v9 = sockaddr_size[v8];
          }
          if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)v9 )
          {
            v11 = -1073741789;
          }
          else
          {
            v10 = SpinLock[11];
            v11 = 0;
            if ( v10 )
            {
              v39 = *(_QWORD *)(v10 + 16);
              v13 = *(const IN_ADDR **)v39;
              v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v39 + 8);
            }
            else
            {
              v12 = scopeid_unspecified.0;
              v13 = (const IN_ADDR *)&in6addr_any;
              if ( (_WORD)v8 != 23 )
              {
                v13 = &in4addr_any;
              }
            }
            v14 = *((_WORD *)SpinLock + 53);
            v15 = *(_QWORD *)(a2 + 48);
            if ( (_WORD)v8 == 23 )
            {
              if ( (v6 & 8) != 0 )
              {
                IN6ADDR_SETV4MAPPED(*(PSOCKADDR_IN6 *)(a2 + 48), v13, (SCOPE_ID)v12, v14);
              }
              else
              {
                *(_WORD *)v15 = 23;
                *(_WORD *)(v15 + 2) = v14;
                *(_DWORD *)(v15 + 4) = 0;
                v37 = *(_OWORD *)&v13->S_un.S_un_b.s_b1;
                *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v15 + 24) = v12;
                *(_OWORD *)(v15 + 8) = v37;
                IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)(v15 + 8), (SCOPE_ID *)(v15 + 24));
              }
            }
            else
            {
              *(IN_ADDR *)(v15 + 4) = *v13;
              *(_WORD *)v15 = 2;
              *(_WORD *)(v15 + 2) = v14;
              *(_QWORD *)(v15 + 8) = 0LL;
            }
            v16 = *(unsigned __int16 *)(SpinLock[3] + 24);
            if ( (unsigned int)v16 >= 0x23 )
            {
              v17 = sockaddr_size[0];
            }
            else
            {
              v17 = sockaddr_size[v16];
            }
            *(_QWORD *)(a2 + 72) = v17;
          }
        }
        else
        {
          v11 = -1073741255;
        }
        KeReleaseSpinLock(SpinLock, v7);
        return v11;
      case 24:
        if ( *(_QWORD *)(a2 + 40) < 8uLL )
        {
          return (unsigned int)-1073741306;
        }
        v44 = *(PVOID **)(a2 + 32);
        v45 = *(void **)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpSetSecurityEndpoint((volatile signed __int32 *)SpinLock, *(void **)a2, v45, v44);
      case 32:
        if ( *(_QWORD *)(a2 + 56) < 8uLL )
        {
          return (unsigned int)-1073741306;
        }
        v41 = *(void **)(a2 + 48);
        v42 = *(void **)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityEndpoint((volatile signed __int32 *)SpinLock, *(void **)a2, v42, v41);
      case 400:
        if ( *(_QWORD *)(a2 + 56) >= 0x38uLL )
        {
          v40 = *(_QWORD *)(a2 + 48);
          v11 = 0;
          *(_OWORD *)v40 = 0LL;
          *(_OWORD *)(v40 + 16) = 0LL;
          *(_OWORD *)(v40 + 32) = 0LL;
          *(_QWORD *)(v40 + 48) = 0LL;
          *(_QWORD *)(a2 + 72) = 56LL;
          return v11;
        }
        return (unsigned int)-1073741306;
      default:
        return (unsigned int)-1073741637;
    }
  }
  v19 = *(_QWORD *)(a2 + 40);
  v20 = *(unsigned __int16 *)(SpinLock[3] + 24);
  if ( !v19 )
  {
    return (unsigned int)-1073741306;
  }
  v21 = *(__int16 **)(a2 + 32);
  if ( !v21 )
  {
    return (unsigned int)-1073741306;
  }
  v22 = *v21;
  if ( *v21 != 2 && v22 != 23 )
  {
    return (unsigned int)-1073741305;
  }
  v23 = 28LL;
  if ( v22 != 23 )
  {
    v23 = 16LL;
  }
  if ( v19 < v23 )
  {
    return (unsigned int)-1073741305;
  }
  v24 = (unsigned int)v20 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v20];
  if ( v19 < v24 )
  {
    return (unsigned int)-1073741306;
  }
  v25 = *(__int128 **)(a2 + 32);
  v26 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 72) = 0LL;
  v27 = *(void **)a2;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEcT');
  v29 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *((_QWORD *)Pool2 + 1) = SpinLock;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
  *((_QWORD *)Pool2 + 2) = v27;
  *((_QWORD *)Pool2 + 3) = v26;
  v30 = *v25;
  if ( *(_WORD *)v25 == 2 )
  {
    *(_OWORD *)(Pool2 + 52) = v30;
  }
  else
  {
    *(_OWORD *)(Pool2 + 52) = v30;
    *(_QWORD *)(Pool2 + 68) = *((_QWORD *)v25 + 2);
    *((_DWORD *)Pool2 + 19) = *((_DWORD *)v25 + 6);
  }
  Pool2[50] &= 0xFCu;
  *((_QWORD *)Pool2 + 10) = 0LL;
  if ( !KeGetCurrentIrql() )
  {
    *v29 = 0LL;
    while ( 1 )
    {
      v31 = v29;
      LOBYTE(v54) = 0;
      v32 = (__int64)v29;
      v29 = (_QWORD *)*v29;
      v33 = v31[1];
      v56 = v33;
      KeWaitForSingleObject((PVOID)(v33 + 248), Executive, 0, 0, 0LL);
      v34 = (SOCKADDR_IN6_LH *)((char *)v31 + 52);
      if ( *((_WORD *)v31 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v32 + 60)) )
      {
        v46 = *(_DWORD *)(v38 + 12);
        v47 = *((_WORD *)v31 + 27);
        *((_DWORD *)v31 + 14) = v46;
        v34->sin6_family = 2;
        *((_WORD *)v31 + 27) = v47;
        *(_QWORD *)((char *)v31 + 60) = 0LL;
        *(_BYTE *)(v32 + 50) |= 1u;
      }
      v55 = *(_DWORD **)(v33 + 72);
      v35 = AleInspectBindRequest(
              v55,
              (__int64)TcpBindEndpointRequestInspectComplete,
              v32,
              (__int128 *)((char *)v31 + 52),
              (_QWORD *)(v32 + 80),
              &v54);
      if ( dword_1C021B774 )
      {
        v57 = 0LL;
        if ( (unk_1C022270C & 4) != 0 )
        {
          LODWORD(v53) = v35;
          v57 = v33;
          LODWORD(v52) = v35 >= 0;
          LODWORD(v51) = 20;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v57,
            v33,
            v55,
            v51,
            v52,
            v53);
        }
      }
      if ( v35 < 0 )
      {
        break;
      }
      if ( v35 != 259 )
      {
        goto LABEL_35;
      }
LABEL_36:
      if ( !v29 )
      {
        return 259;
      }
    }
    v48 = KfRaiseIrql(2u);
    v49 = SOCKADDR_SIZE(v34->sin6_family);
    TcpRecentFailureTrace(v49, v34, 0, 0LL, *(_KPROCESS **)(v56 + 32), v35, 0, 2u);
    KeLowerIrql(v48);
LABEL_35:
    Timeout = *(PLARGE_INTEGER *)(v32 + 80);
    v36 = *(_BYTE *)(v32 + 50) ^ (*(_BYTE *)(v32 + 50) ^ (2 * v54)) & 2;
    *(_BYTE *)(v32 + 50) = v36;
    TcpBindEndpointRequestInspectComplete((_QWORD *)v32, (unsigned int)v35, (v36 & 2) != 0, v34, (__int64)Timeout);
    goto LABEL_36;
  }
  NetioInsertWorkQueue((__int64)&TcpBindEndpointWorkQueue, (__int64)v29);
  return 259;
}
