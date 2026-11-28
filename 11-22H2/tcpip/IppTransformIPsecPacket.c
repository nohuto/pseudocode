/*
 * XREFs of IppTransformIPsecPacket @ 0x1C018925C
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C01A4530 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C00AC450 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppInsertExtensionHeaders @ 0x1C01881DC (IppInsertExtensionHeaders.c)
 *     IppAuthenticatePacket @ 0x1C019E810 (IppAuthenticatePacket.c)
 *     IPsecInsertIPHeader @ 0x1C01A3D08 (IPsecInsertIPHeader.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0257EF0 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02580AC (IPSecGetSessionInformationFromSa.c)
 */

__int64 __fastcall IppTransformIPsecPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned __int8 a8,
        __int64 *a9)
{
  int *v9; // r15
  ULONG v12; // esi
  __int64 SecurityContext; // rax
  unsigned int v15; // r12d
  _DWORD *v16; // rax
  __int64 v17; // rcx
  ULONG v18; // edx
  ULONG v19; // esi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 result; // rax
  __int64 v23; // rcx
  struct _NET_BUFFER *Alignment; // rbx
  int v25; // r14d
  __int64 v26; // r13
  int v27; // ecx
  int v28; // [rsp+20h] [rbp-E0h]
  char v29[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v30; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  _QWORD v33[42]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v34; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v35; // [rsp+1D0h] [rbp+D0h]
  __int64 v36; // [rsp+1E0h] [rbp+E0h]
  int v37; // [rsp+1E8h] [rbp+E8h]
  _OWORD v38[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v39; // [rsp+210h] [rbp+110h]

  v9 = &Ipv4Global;
  v31 = a5;
  v32 = a6;
  v12 = 0;
  v36 = 0LL;
  v39 = 0LL;
  v37 = 0;
  if ( a7 )
    v9 = &Ipv6Global;
  v30 = 0;
  memset(v38, 0, sizeof(v38));
  memset(v33, 0, 0x148uLL);
  *a9 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  IPSecGetSessionInformationFromSa(a7, a4, (unsigned int)&v34, (unsigned int)&v30, (__int64)v38);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  v15 = v30;
  if ( v30 )
  {
    v16 = (_DWORD *)v38 + 1;
    v17 = v30;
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
    return 3221225621LL;
  v19 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 130LL);
  if ( v19 < v18 )
    return 3221225621LL;
  v20 = WfpNblInfoGet(a1);
  WfpNblInfoSet(a1, 0LL);
  LOBYTE(v28) = 0;
  v21 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v19, (unsigned int)v35, v28, 1, 0);
  *a9 = v21;
  if ( v21 )
  {
    IppCopyNetBufferListInfo(v21, a1);
    *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
    if ( v20 )
      WfpNblInfoSet(*a9, v20);
    NetioDereferenceNetBufferList(a1, 0LL);
    v23 = *a9;
    LODWORD(v33[4]) = a8;
    result = 0LL;
    v33[1] = v23;
    Alignment = *(struct _NET_BUFFER **)(v23 + 8);
    if ( Alignment )
    {
      v25 = v31;
      v26 = v32;
      do
      {
        LODWORD(v31) = 0;
        v29[0] = v33[4];
        v30 = v19;
        result = IppInsertExtensionHeaders(
                   &v30,
                   v29,
                   1,
                   (__int64)&v34,
                   (__int64)v33,
                   Alignment,
                   v15,
                   (int *)v38,
                   (__int64)v9,
                   &v31);
        if ( (int)result < 0 )
          break;
        result = IPsecInsertIPHeader(v27, (_DWORD)Alignment, v30, v25, v26, a7, v29[0]);
        if ( (int)result < 0 )
          break;
        if ( (_BYTE)v37 )
        {
          result = IppAuthenticatePacket(v9, v33, Alignment, &v34);
          if ( (int)result < 0 )
            break;
        }
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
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
