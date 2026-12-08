/*
 * XREFs of InetResolveSockAddrPairToPathAndAf
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveModifiedConnectRequestToPathAndAf
 * Callees:
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetFindAndReferenceAf
 *     InetJoinPathAf
 *     InetResolveSockAddrToAf
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a5,
        SOCKADDR *a,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        __int16 *a10,
        bool *a11,
        __int64 *a12,
        _QWORD *a13)
{
  SOCKADDR *v13; // r15
  __int64 result; // rax
  __int16 *v15; // rbx
  bool *v16; // r12
  SOCKADDR_IN6 *v17; // rbp
  __int16 v18; // ax
  __int64 v19; // rbx
  __int64 *v20; // r14
  __int64 v21; // r10
  __int64 p_sin6_addr; // r8
  ADDRESS_FAMILY sa_family; // r8
  __int64 v24; // rdi
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // r12
  __int64 v29; // rdi
  int v30; // ecx
  int sin6_scope_id; // eax
  int v32; // edi
  __int64 v33; // [rsp+60h] [rbp-48h] BYREF
  __int64 v34; // [rsp+68h] [rbp-40h]
  __int64 v35; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+10h]
  int *v37; // [rsp+C0h] [rbp+18h]

  v37 = (int *)a3;
  v36 = a2;
  v35 = a1;
  v13 = a;
  LOBYTE(v35) = 0;
  v34 = 0LL;
  v33 = 0LL;
  if ( !a3 )
  {
    return 3221225488LL;
  }
  v15 = a10;
  v16 = a11;
  v17 = a5;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a5, a11, &v35, a10, &v33);
  if ( (int)result >= 0 )
  {
    v18 = *v15;
    if ( !*v15 || (_BYTE)v35 )
    {
      sa_family = v13->sa_family;
      if ( v13->sa_family == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&v13->sa_data[6]) )
      {
        v24 = 20LL;
        v19 = v33;
        if ( (_BYTE)v35 )
        {
          v20 = a12;
          *a12 = v33;
          if ( *v16 )
          {
            p_sin6_addr = 0LL;
          }
          else
          {
            v25 = 20LL;
            if ( v17->sin6_family != 23 )
            {
              v25 = 16LL;
            }
            p_sin6_addr = (__int64)v17 + v25;
          }
          v21 = v19;
        }
        else
        {
          v26 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v20 = a12;
          v21 = v26;
          p_sin6_addr = 0LL;
          *a12 = v26;
        }
        if ( v13->sa_family != 23 )
        {
          v24 = 16LL;
        }
LABEL_37:
        v27 = (__int64)v13 + v24;
        if ( v21 )
        {
          v28 = (__int64)v37;
          if ( (_BYTE)v35 || v19 != v21 )
          {
            v28 = 0LL;
          }
          if ( a7 )
          {
            if ( v19 == v21 )
            {
              v29 = a7;
            }
            else if ( a9 == v21 )
            {
              v29 = *a8;
            }
            else if ( v21 == a8[3] )
            {
              v29 = a8[2];
            }
            else
            {
              v29 = 0LL;
            }
          }
          else
          {
            v29 = v34;
          }
          if ( v13->sa_family == 23 )
          {
            v30 = *(_DWORD *)&v13[1].sa_data[6];
          }
          else
          {
            v30 = 0;
          }
          if ( v17->sin6_family == 23 )
          {
            sin6_scope_id = v17->sin6_scope_id;
          }
          else
          {
            sin6_scope_id = 0;
          }
          v32 = InetJoinPathAf(v21, v28, *v37, 0LL, p_sin6_addr, sin6_scope_id, v27, v30, v29, 0LL, 0, a13);
          if ( v32 < 0 )
          {
            if ( *v20 != v19 )
            {
              InetDereferenceAf(*v20);
            }
            if ( v19 != v36 )
            {
              InetDereferenceAf(v19);
            }
          }
          return (unsigned int)v32;
        }
        goto LABEL_63;
      }
      v19 = v33;
      if ( (_BYTE)v35 || *(_WORD *)(v33 + 24) != sa_family )
      {
        *a12 = 0LL;
LABEL_63:
        if ( v19 != v36 )
        {
          InetDereferenceAf(v19);
        }
        return 3221225991LL;
      }
      v20 = a12;
      *a12 = v33;
      if ( *v16 )
      {
        p_sin6_addr = 0LL;
      }
      else
      {
        p_sin6_addr = (__int64)&v17->sin6_addr;
        if ( v17->sin6_family != 23 )
        {
          p_sin6_addr = (__int64)&v17->sin6_flowinfo;
        }
      }
      v21 = v19;
    }
    else
    {
      v19 = v33;
      if ( v18 != v13->sa_family || v18 == 23 && INETADDR_ISV4MAPPED(v13) )
      {
        v20 = a12;
        v21 = 0LL;
        *a12 = 0LL;
      }
      else
      {
        v20 = a12;
        v21 = v19;
        *a12 = v19;
      }
      if ( *v16 )
      {
        p_sin6_addr = 0LL;
      }
      else
      {
        p_sin6_addr = (__int64)&v17->sin6_addr;
        if ( v17->sin6_family != 23 )
        {
          p_sin6_addr = (__int64)&v17->sin6_flowinfo;
        }
      }
    }
    v24 = 8LL;
    if ( v13->sa_family != 23 )
    {
      v24 = 4LL;
    }
    goto LABEL_37;
  }
  return result;
}
