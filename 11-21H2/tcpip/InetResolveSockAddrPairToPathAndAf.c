/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1C012D618
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0137BF0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     INETADDR_ISV4MAPPED @ 0x1C0044EA4 (INETADDR_ISV4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0045370 (InetResolveSockAddrToAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetJoinPathAf @ 0x1C00A7DFC (InetJoinPathAf.c)
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        __int16 *a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        __int16 *a10,
        bool *a11,
        __int64 *a12,
        _QWORD *a13)
{
  __int64 result; // rax
  __int16 *v14; // rbx
  bool *v15; // r12
  SOCKADDR_IN6 *v16; // r15
  __int64 v17; // r9
  __int16 v18; // ax
  char v19; // r13
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 *v22; // rsi
  __int16 v23; // r8
  __int64 v24; // r14
  __int64 v25; // r8
  __int64 p_sin6_addr; // r8
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // r10
  __int64 v30; // r12
  int v31; // ecx
  int sin6_scope_id; // eax
  int v33; // edi
  __int64 v34; // [rsp+60h] [rbp-48h] BYREF
  __int64 v35; // [rsp+68h] [rbp-40h]
  __int64 v36; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+10h]
  int *v38; // [rsp+C0h] [rbp+18h]

  v38 = (int *)a3;
  v37 = a2;
  v36 = a1;
  LOBYTE(v36) = 0;
  v35 = 0LL;
  v34 = 0LL;
  if ( !a3 )
    return 3221225488LL;
  v14 = a10;
  v15 = a11;
  v16 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a, a11, &v36, a10, &v34);
  v17 = 0LL;
  if ( (int)result >= 0 )
  {
    v18 = *v14;
    v19 = v36;
    if ( *v14 && !(_BYTE)v36 )
    {
      v20 = (__int64)a6;
      v21 = v34;
      if ( v18 != *a6 || v18 == 23 && INETADDR_ISV4MAPPED((__int64)a6) )
      {
        v22 = a12;
        *a12 = v17;
LABEL_25:
        if ( *v15 == (_BYTE)v17 )
        {
          p_sin6_addr = (__int64)&v16->sin6_addr;
          if ( v16->sin6_family != 23 )
            p_sin6_addr = (__int64)&v16->sin6_flowinfo;
        }
        else
        {
          p_sin6_addr = v17;
        }
        if ( *(_WORD *)v20 == 23 )
          v28 = v20 + 8;
        else
          v28 = v20 + 4;
        goto LABEL_33;
      }
LABEL_24:
      v22 = a12;
      *a12 = v21;
      goto LABEL_25;
    }
    v20 = (__int64)a6;
    v23 = *a6;
    if ( *a6 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
    {
      v21 = v34;
      if ( v19 || *(_WORD *)(v34 + 24) != v23 )
      {
        v22 = a12;
        p_sin6_addr = v17;
        v28 = v17;
        *a12 = v17;
LABEL_33:
        v29 = *v22;
        if ( *v22 )
        {
          v30 = (__int64)v38;
          if ( v19 || v21 != v29 )
            v30 = v17;
          if ( a7 )
          {
            if ( v21 == v29 )
            {
              v17 = a7;
            }
            else if ( a9 == v29 )
            {
              v17 = *a8;
            }
            else if ( v29 == a8[3] )
            {
              v17 = a8[2];
            }
          }
          else
          {
            v17 = v35;
          }
          if ( *(_WORD *)v20 == 23 )
            v31 = *(_DWORD *)(v20 + 24);
          else
            v31 = 0;
          if ( v16->sin6_family == 23 )
            sin6_scope_id = v16->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v33 = InetJoinPathAf(v29, v30, *v38, 0LL, p_sin6_addr, sin6_scope_id, v28, v31, v17, 0LL, 0, a13);
          if ( v33 < 0 )
          {
            if ( *v22 != v21 )
              InetDereferenceAf(*v22);
            if ( v21 != v37 )
              InetDereferenceAf(v21);
          }
          return (unsigned int)v33;
        }
        else
        {
          if ( v21 != v37 )
            InetDereferenceAf(v21);
          return 3221225991LL;
        }
      }
      goto LABEL_24;
    }
    v21 = v34;
    v24 = 20LL;
    if ( v19 )
    {
      v22 = a12;
      *a12 = v34;
      if ( *v15 == (_BYTE)v17 )
      {
        v25 = 20LL;
        if ( v16->sin6_family != 23 )
          v25 = 16LL;
        p_sin6_addr = (__int64)v16 + v25;
        goto LABEL_19;
      }
    }
    else
    {
      v27 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v22 = a12;
      v17 = 0LL;
      *a12 = v27;
    }
    p_sin6_addr = v17;
LABEL_19:
    if ( *(_WORD *)v20 != 23 )
      v24 = 16LL;
    v28 = v20 + v24;
    goto LABEL_33;
  }
  return result;
}
