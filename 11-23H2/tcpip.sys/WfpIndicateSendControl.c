/*
 * XREFs of WfpIndicateSendControl
 * Callers:
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     memset
 *     WfpGetProfileIdFromInterface
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpReportInetAction
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimIndicateDiscardGeneral
 */

__int64 __fastcall WfpIndicateSendControl(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v18; // edi
  unsigned __int16 v19; // r12
  int v20; // ebx
  _DWORD **v21; // rax
  __int64 v22; // rax
  __int64 v23; // rsi
  _QWORD *v24; // rax
  int v25; // ecx
  __int64 v26; // rax
  int v27; // esi
  int v28; // ecx
  __int64 v29; // rax
  bool v30; // zf
  _DWORD **v31; // rax
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // rdx
  int ProfileIdFromInterface; // eax
  int v38; // eax
  int v39; // eax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v41; // r8
  PVOID v42; // rcx
  int v43; // ebx
  char v44; // [rsp+30h] [rbp-D0h]
  PVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v46[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v47; // [rsp+44h] [rbp-BCh]
  _QWORD *v48; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h]
  _QWORD v51[82]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v52[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v53; // [rsp+2F8h] [rbp+1F8h]
  __int64 v54; // [rsp+300h] [rbp+200h]
  __int64 v55; // [rsp+308h] [rbp+208h]
  int v56; // [rsp+310h] [rbp+210h]
  _QWORD v57[28]; // [rsp+320h] [rbp+220h] BYREF

  v49 = a12;
  v50 = a13;
  v46[1] = 0;
  v52[1] = 0;
  v55 = 0LL;
  v56 = 0;
  if ( !a2 )
  {
    return 1LL;
  }
  v18 = 2;
  v19 = 32;
  if ( a1 != 2 )
  {
    v19 = 34;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v19) )
  {
    return 1LL;
  }
  v52[0] = 4097;
  v53 = 0LL;
  v54 = 0LL;
  memset(v51, 0, sizeof(v51));
  v20 = 35840;
  HIDWORD(v51[5]) = a9;
  v21 = *(_DWORD ***)(a3 + 8);
  LODWORD(v51[0]) = 3072;
  LODWORD(v51[10]) = **v21;
  v51[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v51[0]) = 35840;
  if ( v22 )
  {
    v20 = 67144704;
    v51[24] = v22;
    LODWORD(v51[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v20 |= 0x20000u;
    LODWORD(v51[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v51[0]) = v20;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v20 |= 0x10000u;
    v51[16] = *(_QWORD *)(a14 + 16);
    v38 = *(_DWORD *)(a14 + 24);
    LODWORD(v51[0]) = v20;
    LODWORD(v51[17]) = v38;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v20 |= 0x800000u;
    v51[18] = *(_QWORD *)(a14 + 32);
    v39 = *(_DWORD *)(a14 + 40);
    LODWORD(v51[0]) = v20;
    LODWORD(v51[19]) = v39;
  }
  v23 = *(_QWORD *)(a3 + 8);
  v47 = 14;
  v44 = *(_BYTE *)(a3 + 24);
  Context = *(PVOID *)(a3 + 16);
  if ( a1 == 2 )
  {
    v46[0] = 32;
    v48 = v57;
    memset(v57, 0, sizeof(v57));
    LOBYTE(v57[5]) = v44;
    v57[7] = v23 + 16;
    LODWORD(v57[4]) = 1;
    LODWORD(v57[6]) = 4;
    LODWORD(v57[1]) = _byteswap_ulong(**(_DWORD **)Context);
    LODWORD(v57[0]) = 3;
    v35 = *a5;
    LOWORD(v57[9]) = a7;
    LOWORD(v57[11]) = a8;
    LODWORD(v57[13]) = a10;
    LODWORD(v57[15]) = a11;
    LODWORD(v57[3]) = _byteswap_ulong(v35);
    LODWORD(v57[2]) = 3;
    LODWORD(v57[8]) = 2;
    LODWORD(v57[10]) = 2;
    LODWORD(v57[12]) = 3;
    LODWORD(v57[14]) = 3;
    LODWORD(v57[17]) = *(_DWORD *)(*(_QWORD *)(v23 + 48) + 20LL);
    LODWORD(v57[16]) = 3;
    LODWORD(v57[19]) = *(_DWORD *)(*(_QWORD *)(v23 + 48) + 24LL);
    LODWORD(v57[18]) = 3;
    LODWORD(v57[20]) = 3;
    LODWORD(v57[21]) = a6 != 0;
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(a4, v36, a3, v49, 0LL);
    LODWORD(v57[24]) = 4;
    v20 = v51[0];
    LODWORD(v57[23]) = ProfileIdFromInterface;
  }
  else
  {
    v46[0] = 34;
    v48 = v57;
    memset(v57, 0, sizeof(v57));
    LOBYTE(v57[5]) = v44;
    v57[7] = v23 + 16;
    v24 = Context;
    Context = 0LL;
    LODWORD(v57[4]) = 1;
    LODWORD(v57[6]) = 4;
    v57[1] = *v24;
    v57[3] = a5;
    LOWORD(v57[9]) = a7;
    LOWORD(v57[11]) = a8;
    LODWORD(v57[13]) = a10;
    LODWORD(v57[15]) = a11;
    LODWORD(v57[0]) = 11;
    LODWORD(v57[2]) = 11;
    LODWORD(v57[8]) = 2;
    LODWORD(v57[10]) = 2;
    LODWORD(v57[12]) = 3;
    LODWORD(v57[14]) = 3;
    v25 = *(_DWORD *)(*(_QWORD *)(v23 + 48) + 20LL);
    LODWORD(v57[16]) = 3;
    LODWORD(v57[17]) = v25;
    v26 = *(_QWORD *)(v23 + 48);
    v27 = 0;
    v28 = *(_DWORD *)(v26 + 24);
    LODWORD(v57[21]) = a6 != 0;
    v29 = *(_QWORD *)(a4 + 48);
    LODWORD(v57[18]) = 3;
    LODWORD(v57[19]) = v28;
    LODWORD(v57[20]) = 3;
    if ( *(_DWORD *)(v29 + 20) == 131 )
    {
      if ( v49 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a4,
                                               a3,
                                               0LL,
                                               v49,
                                               (volatile signed __int32 **)&Context,
                                               0LL);
        v42 = Context;
        v43 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v27 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( v43 == -1073741802 || v43 == -1073741267 )
        {
          LOBYTE(v41) = 1;
          IppResolveNeighbor(v49, 0LL, v41, 0LL);
        }
        if ( !v27 && *(_DWORD *)(*(_QWORD *)(a4 + 48) + 24LL) == 14 )
        {
          v27 = WfpQueryForSingleProfile((__int64)v42);
        }
        v20 = v51[0];
      }
    }
    else
    {
      v27 = *(_DWORD *)(a4 + 56);
    }
    LODWORD(v57[23]) = v27;
    LODWORD(v57[24]) = 4;
  }
  v30 = *(_DWORD *)(a3 + 24) == 1;
  v57[25] = a4 + 80;
  v31 = *(_DWORD ***)(a3 + 8);
  LODWORD(v57[22]) = 3;
  LODWORD(v57[27]) = **v31;
  LODWORD(v57[26]) = 3;
  if ( v30 )
  {
    HIDWORD(v51[0]) |= 1u;
    LODWORD(v51[0]) = v20 | 0x40;
  }
  v32 = v50;
  v33 = KfdClassify(v19, (__int64)v46, (__int64)v51, v50, 0LL, (__int64)v52);
  if ( v33 )
  {
    WfpReportSysErrorAsNtStatus(v34, "KfdClassify", v33);
    goto LABEL_29;
  }
  if ( v52[0] == 4097 )
  {
    if ( shimDebug )
    {
      __debugbreak();
    }
    if ( (v55 & 0x100000000LL) != 0 )
    {
      goto LABEL_30;
    }
    WfpReportInetAction(0, "WfpIndicateSendControl", 4474);
LABEL_29:
    WfpShimIndicateDiscardGeneral(v19, v46, (__int64)v51, v32, 0, (__int64)v52);
    v18 = 0;
LABEL_30:
    WfpReportInetAction(v18, "WfpIndicateSendControl", 4497);
    return v18;
  }
  return 1;
}
