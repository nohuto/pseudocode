/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C0197E6C
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C014E640 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C019449C (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0197A88 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C019814C (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0257B4C (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecIsOnlyActiveIPsec(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v10; // r12d
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // r14d
  int v16; // r15d
  int v17; // r13d
  int v18; // esi
  int NextFilter; // eax
  __int64 v20; // rcx
  __int64 v21; // r11
  int v22; // ecx
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  int v28; // esi
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+44h] [rbp-BCh]
  int v34; // [rsp+48h] [rbp-B8h]
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v38; // [rsp+60h] [rbp-A0h]
  _QWORD *v39; // [rsp+68h] [rbp-98h]
  int v40[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v41[64]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v42[36]; // [rsp+F0h] [rbp-10h] BYREF

  v38 = a6;
  v39 = a7;
  v31 = 0LL;
  v10 = -1;
  v36 = 0;
  v11 = 0;
  v30 = 0LL;
  v12 = 1;
  v35 = 0LL;
  memset(v42, 0, 0x118uLL);
  memset(v41, 0, sizeof(v41));
  memset(v40, 0, sizeof(v40));
  v37 = 0;
  v34 = 0;
  if ( a1 )
  {
    v32 = gIPSecOutboundTransportV6CalloutId;
    v14 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v32 = gIPSecOutboundTransportV4CalloutId;
    v14 = gIPSecOutboundTunnelV4CalloutId;
  }
  v33 = v14;
  if ( IPSecGetFilterEnumHandle(a1, v13, (__int64)a3, a4, (__int64)&v36, (__int64)&v31) )
    goto LABEL_34;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v40);
  v42[4] = *(_QWORD *)(a5 + 96);
  if ( !v31 )
  {
LABEL_31:
    v21 = v30;
LABEL_32:
    if ( v21 )
    {
      KfdDerefFilterContext(v21);
      v30 = 0LL;
    }
    goto LABEL_34;
  }
  v15 = v32;
  v16 = v33;
  v17 = v37;
  while ( 1 )
  {
    v18 = v10;
    NextFilter = KfdGetNextFilter(&v31, &v35, &v30);
    if ( NextFilter == -2147483622 )
      break;
    if ( NextFilter )
      goto LABEL_39;
    v21 = v30;
    v22 = *(_DWORD *)(v30 + 60);
    if ( v10 == v22 )
    {
      if ( v11 )
        goto LABEL_28;
    }
    else
    {
      v10 = *(_DWORD *)(v30 + 60);
    }
    v23 = 0;
    v24 = v18 == v22;
    v25 = v35;
    if ( v24 )
      v23 = v11;
    v11 = v23;
    if ( (*(_DWORD *)(v35 + 40) & 0x4000) != 0 )
    {
      v26 = *(_DWORD *)(v35 + 44);
      if ( v26 != v15 || v17 )
      {
        if ( v26 != v16 || v34 )
        {
          if ( (unsigned int)KfdIsActiveCallout(v30, v42) )
          {
            v12 = 0;
            goto LABEL_31;
          }
        }
        else
        {
          v27 = *(_QWORD *)(v35 + 48);
          v34 = 1;
          *v39 = v27;
          if ( IPsecGetTunnelEndpointsFromProviderContext(*(_QWORD *)(v25 + 56), v40, 0LL, v41) )
            goto LABEL_34;
        }
        v25 = v35;
        v21 = v30;
      }
      else
      {
        v17 = 1;
        *v38 = *(_QWORD *)v35;
      }
    }
    v28 = *(_DWORD *)(v25 + 40);
    if ( (v28 & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v25, v25) )
    {
      if ( v28 == 4097 )
      {
        v12 = 0;
        goto LABEL_32;
      }
      v11 = 1;
    }
LABEL_28:
    KfdDerefFilterContext(v21);
    v30 = 0LL;
    if ( !v31 )
      return v12;
  }
  v31 = 0LL;
LABEL_39:
  WfpReportSysErrorAsNtStatus(v20, (int)"KfdGetNextFilter", NextFilter);
LABEL_34:
  if ( v31 )
    KfdFreeEnumHandle();
  return v12;
}
