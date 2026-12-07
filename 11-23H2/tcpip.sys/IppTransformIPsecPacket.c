/*
 * XREFs of IppTransformIPsecPacket
 * Callers:
 *     IPsecTransformClearTextPacket
 * Callees:
 *     __security_check_cookie
 *     IppAuthenticatePacket
 *     IppCopyNetBufferListInfo
 *     IppInsertExtensionHeaders
 *     IpSecGetSecurityContext
 *     IPSecGetSessionContextInformationFromSa
 *     IPSecGetSessionInformationFromSa
 *     IPsecInsertIPHeader
 *     memset
 */

__int64 __fastcall IppTransformIPsecPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        int a7,
        unsigned __int8 a8,
        __int64 *a9)
{
  int *v9; // r15
  unsigned int v12; // esi
  __int64 SecurityContext; // rax
  unsigned int v15; // r12d
  _DWORD *v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // esi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 result; // rax
  __int64 v23; // rcx
  _NET_BUFFER *Alignment; // rbx
  __int128 *v25; // r14
  __int128 *v26; // r13
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  _QWORD v34[42]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v35; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v36; // [rsp+1D0h] [rbp+D0h]
  __int64 v37; // [rsp+1E0h] [rbp+E0h]
  int v38; // [rsp+1E8h] [rbp+E8h]
  _OWORD v39[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v40; // [rsp+210h] [rbp+110h]

  v9 = &Ipv4Global;
  v32 = a5;
  v33 = a6;
  v12 = 0;
  v37 = 0LL;
  v40 = 0LL;
  v38 = 0;
  if ( a7 )
  {
    v9 = &Ipv6Global;
  }
  HIDWORD(v31) = 0;
  memset(v39, 0, sizeof(v39));
  memset(v34, 0, 0x148uLL);
  *a9 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  IPSecGetSessionInformationFromSa(a7, a4, (__int64)&v35, (_DWORD *)&v31 + 1, (__int64)v39);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v15 = HIDWORD(v31);
  if ( HIDWORD(v31) )
  {
    v16 = (_DWORD *)v39 + 1;
    v17 = HIDWORD(v31);
    do
    {
      v12 += *v16;
      v16 += 2;
      --v17;
    }
    while ( v17 );
  }
  v18 = v12 + *((unsigned __int16 *)v9 + 20);
  if ( v18 < v12 )
  {
    return 3221225621LL;
  }
  v19 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 130LL);
  if ( v19 < v18 )
  {
    return 3221225621LL;
  }
  v20 = WfpNblInfoGet(a1);
  WfpNblInfoSet(a1, 0LL);
  LOBYTE(v30) = 0;
  LOBYTE(v29) = 1;
  LOBYTE(v28) = 0;
  v21 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v19, (unsigned int)v36, v28, v29, v30);
  *a9 = v21;
  if ( v21 )
  {
    IppCopyNetBufferListInfo(v21, a1);
    *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
    if ( v20 )
    {
      WfpNblInfoSet(*a9, v20);
    }
    NetioDereferenceNetBufferList(a1, 0LL);
    v23 = *a9;
    LODWORD(v34[4]) = a8;
    result = 0LL;
    v34[1] = v23;
    Alignment = *(_NET_BUFFER **)(v23 + 8);
    if ( Alignment )
    {
      v25 = v32;
      v26 = (__int128 *)v33;
      do
      {
        LODWORD(v32) = 0;
        LOBYTE(v31) = v34[4];
        HIDWORD(v31) = v19;
        result = IppInsertExtensionHeaders(
                   (ULONG *)&v31 + 1,
                   &v31,
                   1,
                   (__int64)&v35,
                   (__int64)v34,
                   Alignment,
                   v15,
                   (int *)v39,
                   (__int64)v9,
                   &v32,
                   v31,
                   (__int64)v32);
        if ( (int)result < 0 )
        {
          break;
        }
        result = IPsecInsertIPHeader(v27, (__int64)Alignment, HIDWORD(v31), v25, v26, a7, v31);
        if ( (int)result < 0 )
        {
          break;
        }
        if ( (_BYTE)v38 )
        {
          result = IppAuthenticatePacket((__int64)v9, (__int64)v34, Alignment, (ULONG *)&v35);
          if ( (int)result < 0 )
          {
            break;
          }
        }
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
  }
  else
  {
    WfpNblInfoSet(a1, v20);
    return 3221226011LL;
  }
  return result;
}
