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
  __int64 sa_family; // r8
  __int64 v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // r12
  __int64 v28; // rdi
  int v29; // ecx
  int sin6_scope_id; // eax
  __int64 v31; // rdx
  int v32; // edi
  __int64 v33; // r8
  __int64 v34; // [rsp+60h] [rbp-48h] BYREF
  __int64 v35; // [rsp+68h] [rbp-40h]
  __int64 v36; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+10h]
  int *v38; // [rsp+C0h] [rbp+18h]

  v38 = (int *)a3;
  v37 = a2;
  v36 = a1;
  v13 = a;
  LOBYTE(v36) = 0;
  v35 = 0LL;
  v34 = 0LL;
  if ( !a3 )
  {
    return 3221225488LL;
  }
  v15 = a10;
  v16 = a11;
  v17 = a5;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a5, a11, &v36, a10, &v34);
  if ( (int)result >= 0 )
  {
    v18 = *v15;
    if ( !*v15 || (_BYTE)v36 )
    {
      sa_family = v13->sa_family;
      if ( (_WORD)sa_family == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&v13->sa_data[6]) )
      {
        v23 = 20LL;
        v19 = v34;
        if ( (_BYTE)v36 )
        {
          v20 = a12;
          *a12 = v34;
          if ( *v16 )
          {
            sa_family = 0LL;
          }
          else
          {
            v24 = 20LL;
            if ( v17->sin6_family != 23 )
            {
              v24 = 16LL;
            }
            sa_family = (__int64)v17 + v24;
          }
          v21 = v19;
        }
        else
        {
          v25 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v20 = a12;
          v21 = v25;
          sa_family = 0LL;
          *a12 = v25;
        }
        if ( v13->sa_family != 23 )
        {
          v23 = 16LL;
        }
LABEL_37:
        v26 = (__int64)v13 + v23;
        if ( v21 )
        {
          v27 = (__int64)v38;
          if ( (_BYTE)v36 || v19 != v21 )
          {
            v27 = 0LL;
          }
          if ( a7 )
          {
            if ( v19 == v21 )
            {
              v28 = a7;
            }
            else if ( a9 == v21 )
            {
              v28 = *a8;
            }
            else if ( v21 == a8[3] )
            {
              v28 = a8[2];
            }
            else
            {
              v28 = 0LL;
            }
          }
          else
          {
            v28 = v35;
          }
          if ( v13->sa_family == 23 )
          {
            v29 = *(_DWORD *)&v13[1].sa_data[6];
          }
          else
          {
            v29 = 0;
          }
          if ( v17->sin6_family == 23 )
          {
            sin6_scope_id = v17->sin6_scope_id;
          }
          else
          {
            sin6_scope_id = 0;
          }
          v32 = InetJoinPathAf(v21, v27, *v38, 0LL, sa_family, sin6_scope_id, v26, v29, v28, 0LL, 0, a13);
          if ( v32 < 0 )
          {
            if ( *v20 != v19 )
            {
              InetDereferenceAf(*v20, v31, v33);
            }
            if ( v19 != v37 )
            {
              InetDereferenceAf(v19, v31, v33);
            }
          }
          return (unsigned int)v32;
        }
        goto LABEL_63;
      }
      v19 = v34;
      if ( (_BYTE)v36 || *(_WORD *)(v34 + 24) != (_WORD)sa_family )
      {
        *a12 = 0LL;
LABEL_63:
        if ( v19 != v37 )
        {
          InetDereferenceAf(v19, 0LL, sa_family);
        }
        return 3221225991LL;
      }
      v20 = a12;
      *a12 = v34;
      if ( *v16 )
      {
        sa_family = 0LL;
      }
      else
      {
        sa_family = (__int64)&v17->sin6_addr;
        if ( v17->sin6_family != 23 )
        {
          sa_family = (__int64)&v17->sin6_flowinfo;
        }
      }
      v21 = v19;
    }
    else
    {
      v19 = v34;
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
        sa_family = 0LL;
      }
      else
      {
        sa_family = (__int64)&v17->sin6_addr;
        if ( v17->sin6_family != 23 )
        {
          sa_family = (__int64)&v17->sin6_flowinfo;
        }
      }
    }
    v23 = 8LL;
    if ( v13->sa_family != 23 )
    {
      v23 = 4LL;
    }
    goto LABEL_37;
  }
  return result;
}
