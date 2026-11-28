/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C01A5DCC
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C015E940 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C01A233C (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C01A59E0 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C01A60AC (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02630FC (IPsecGetTunnelEndpointsFromProviderContext.c)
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
  int v10; // r14d
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // r13d
  int v15; // eax
  int v16; // r15d
  int v17; // r12d
  int NextFilter; // eax
  __int64 v19; // rcx
  __int64 v20; // r11
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  int v26; // esi
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+40h] [rbp-C0h]
  int v31; // [rsp+44h] [rbp-BCh]
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+54h] [rbp-ACh]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  _QWORD *v36; // [rsp+60h] [rbp-A0h]
  _QWORD *v37; // [rsp+68h] [rbp-98h]
  int v38[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v39[64]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v40[36]; // [rsp+F0h] [rbp-10h] BYREF

  v35 = a5;
  v36 = a6;
  v37 = a7;
  v10 = -1;
  v29 = 0LL;
  v11 = 0;
  v33 = 0;
  v28 = 0LL;
  v12 = 1;
  v32 = 0LL;
  memset(v40, 0, 0x118uLL);
  memset(v39, 0, sizeof(v39));
  memset(v38, 0, sizeof(v38));
  v34 = 0;
  v31 = 0;
  if ( a1 )
  {
    v14 = gIPSecOutboundTransportV6CalloutId;
    v15 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v14 = gIPSecOutboundTransportV4CalloutId;
    v15 = gIPSecOutboundTunnelV4CalloutId;
  }
  v30 = v15;
  if ( !IPSecGetFilterEnumHandle(a1, v13, (__int64)a3, a4, (__int64)&v33, (__int64)&v29) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v38);
    v40[4] = *(_QWORD *)(v35 + 96);
    if ( v29 )
    {
      v16 = v30;
      v17 = v34;
      while ( 1 )
      {
        NextFilter = KfdGetNextFilter(&v29, &v32, &v28);
        if ( NextFilter == -2147483622 )
          break;
        if ( NextFilter )
          goto LABEL_38;
        v20 = v28;
        v21 = *(_DWORD *)(v28 + 60);
        if ( v10 != v21 || !v11 )
        {
          v22 = 0;
          if ( v10 == v21 )
          {
            v21 = v10;
            v22 = v11;
          }
          v10 = v21;
          v11 = v22;
          v23 = v32;
          if ( (*(_DWORD *)(v32 + 40) & 0x4000) != 0 )
          {
            v24 = *(_DWORD *)(v32 + 44);
            if ( v24 != v14 || v17 )
            {
              if ( v24 != v16 || v31 )
              {
                if ( (unsigned int)KfdIsActiveCallout(v28, v40) )
                {
                  v12 = 0;
                  goto LABEL_30;
                }
              }
              else
              {
                v25 = *(_QWORD *)(v32 + 48);
                v31 = 1;
                *v37 = v25;
                if ( IPsecGetTunnelEndpointsFromProviderContext(*(_QWORD *)(v23 + 56), v38, 0LL, v39) )
                  goto LABEL_33;
              }
              v23 = v32;
              v20 = v28;
            }
            else
            {
              v17 = 1;
              *v36 = *(_QWORD *)v32;
            }
          }
          v26 = *(_DWORD *)(v23 + 40);
          if ( (v26 & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v23, v23) )
          {
            if ( v26 == 4097 )
            {
              v12 = 0;
              goto LABEL_31;
            }
            v11 = 1;
          }
        }
        KfdDerefFilterContext(v20);
        v28 = 0LL;
        if ( !v29 )
          return v12;
      }
      v29 = 0LL;
LABEL_38:
      WfpReportSysErrorAsNtStatus(v19, (int)"KfdGetNextFilter", NextFilter);
    }
    else
    {
LABEL_30:
      v20 = v28;
LABEL_31:
      if ( v20 )
      {
        KfdDerefFilterContext(v20);
        v28 = 0LL;
      }
    }
  }
LABEL_33:
  if ( v29 )
    KfdFreeEnumHandle();
  return v12;
}
