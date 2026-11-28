/*
 * XREFs of WfpIndicateSendControl @ 0x1C005D620
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportInetAction @ 0x1C005DB24 (WfpReportInetAction.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005E978 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BDB44 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C00E16C6 (WfpQueryForSingleProfile.c)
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
  int v32; // ebx
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // ecx
  int v36; // edx
  int ProfileIdFromInterface; // eax
  int v38; // eax
  int v39; // eax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  PVOID v43; // rcx
  int v44; // ebx
  char v45; // [rsp+30h] [rbp-D0h]
  PVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v47[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v48; // [rsp+44h] [rbp-BCh]
  _QWORD *v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  _QWORD v52[82]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v53[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v54; // [rsp+2F8h] [rbp+1F8h]
  __int64 v55; // [rsp+300h] [rbp+200h]
  __int64 v56; // [rsp+308h] [rbp+208h]
  int v57; // [rsp+310h] [rbp+210h]
  _QWORD v58[28]; // [rsp+320h] [rbp+220h] BYREF

  v50 = a12;
  v51 = a13;
  v47[1] = 0;
  v53[1] = 0;
  v56 = 0LL;
  v57 = 0;
  if ( !a2 )
    return 1LL;
  v18 = 2;
  v19 = 32;
  if ( a1 != 2 )
    v19 = 34;
  if ( (unsigned int)KfdIsLayerEmpty(v19) )
    return 1LL;
  v53[0] = 4097;
  v54 = 0LL;
  v55 = 0LL;
  memset(v52, 0, sizeof(v52));
  v20 = 35840;
  HIDWORD(v52[5]) = a9;
  v21 = *(_DWORD ***)(a3 + 8);
  LODWORD(v52[0]) = 3072;
  LODWORD(v52[10]) = **v21;
  v52[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v52[0]) = 35840;
  if ( v22 )
  {
    v20 = 67144704;
    v52[24] = v22;
    LODWORD(v52[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v20 |= 0x20000u;
    LODWORD(v52[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v52[0]) = v20;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v20 |= 0x10000u;
    v52[16] = *(_QWORD *)(a14 + 16);
    v38 = *(_DWORD *)(a14 + 24);
    LODWORD(v52[0]) = v20;
    LODWORD(v52[17]) = v38;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v20 |= 0x800000u;
    v52[18] = *(_QWORD *)(a14 + 32);
    v39 = *(_DWORD *)(a14 + 40);
    LODWORD(v52[0]) = v20;
    LODWORD(v52[19]) = v39;
  }
  v23 = *(_QWORD *)(a3 + 8);
  v48 = 14;
  v45 = *(_BYTE *)(a3 + 24);
  Context = *(PVOID *)(a3 + 16);
  if ( a1 == 2 )
  {
    v47[0] = 32;
    v49 = v58;
    memset(v58, 0, sizeof(v58));
    LOBYTE(v58[5]) = v45;
    v58[7] = v23 + 16;
    LODWORD(v58[4]) = 1;
    LODWORD(v58[6]) = 4;
    LODWORD(v58[1]) = _byteswap_ulong(**(_DWORD **)Context);
    LODWORD(v58[0]) = 3;
    v35 = *a5;
    LOWORD(v58[9]) = a7;
    LOWORD(v58[11]) = a8;
    LODWORD(v58[13]) = a10;
    LODWORD(v58[15]) = a11;
    LODWORD(v58[3]) = _byteswap_ulong(v35);
    LODWORD(v58[2]) = 3;
    LODWORD(v58[8]) = 2;
    LODWORD(v58[10]) = 2;
    LODWORD(v58[12]) = 3;
    LODWORD(v58[14]) = 3;
    LODWORD(v58[17]) = *(_DWORD *)(*(_QWORD *)(v23 + 48) + 20LL);
    LODWORD(v58[16]) = 3;
    LODWORD(v58[19]) = *(_DWORD *)(*(_QWORD *)(v23 + 48) + 24LL);
    LODWORD(v58[18]) = 3;
    LODWORD(v58[20]) = 3;
    LODWORD(v58[21]) = a6 != 0;
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(a4, v36, a3, v50, 0LL);
    LODWORD(v58[24]) = 4;
    v20 = v52[0];
    LODWORD(v58[23]) = ProfileIdFromInterface;
  }
  else
  {
    v47[0] = 34;
    v49 = v58;
    memset(v58, 0, sizeof(v58));
    LOBYTE(v58[5]) = v45;
    v58[7] = v23 + 16;
    v24 = Context;
    Context = 0LL;
    LODWORD(v58[4]) = 1;
    LODWORD(v58[6]) = 4;
    v58[1] = *v24;
    v58[3] = a5;
    LOWORD(v58[9]) = a7;
    LOWORD(v58[11]) = a8;
    LODWORD(v58[13]) = a10;
    LODWORD(v58[15]) = a11;
    LODWORD(v58[0]) = 11;
    LODWORD(v58[2]) = 11;
    LODWORD(v58[8]) = 2;
    LODWORD(v58[10]) = 2;
    LODWORD(v58[12]) = 3;
    LODWORD(v58[14]) = 3;
    v25 = *(_DWORD *)(*(_QWORD *)(v23 + 48) + 20LL);
    LODWORD(v58[16]) = 3;
    LODWORD(v58[17]) = v25;
    v26 = *(_QWORD *)(v23 + 48);
    v27 = 0;
    v28 = *(_DWORD *)(v26 + 24);
    LODWORD(v58[21]) = a6 != 0;
    v29 = *(_QWORD *)(a4 + 48);
    LODWORD(v58[18]) = 3;
    LODWORD(v58[19]) = v28;
    LODWORD(v58[20]) = 3;
    if ( *(_DWORD *)(v29 + 20) == 131 )
    {
      if ( v50 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a4,
                                               a3,
                                               0,
                                               v50,
                                               (__int64)&Context,
                                               0LL);
        v43 = Context;
        v44 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v27 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( v44 == -1073741802 || v44 == -1073741267 )
        {
          LOBYTE(v42) = 1;
          IppResolveNeighbor(v50, 0LL, v42, 0LL);
        }
        if ( !v27 && *(_DWORD *)(*(_QWORD *)(a4 + 48) + 24LL) == 14 )
          v27 = WfpQueryForSingleProfile(v43, v41, v42);
        v20 = v52[0];
      }
    }
    else
    {
      v27 = *(_DWORD *)(a4 + 56);
    }
    LODWORD(v58[23]) = v27;
    LODWORD(v58[24]) = 4;
  }
  v30 = *(_DWORD *)(a3 + 24) == 1;
  v58[25] = a4 + 80;
  v31 = *(_DWORD ***)(a3 + 8);
  LODWORD(v58[22]) = 3;
  LODWORD(v58[27]) = **v31;
  LODWORD(v58[26]) = 3;
  if ( v30 )
  {
    HIDWORD(v52[0]) |= 1u;
    LODWORD(v52[0]) = v20 | 0x40;
  }
  v32 = v51;
  v33 = KfdClassify(v19, v47, v52, v51, 0LL, v53);
  if ( v33 )
  {
    WfpReportSysErrorAsNtStatus(v34, (int)"KfdClassify", v33);
    goto LABEL_29;
  }
  if ( v53[0] == 4097 )
  {
    if ( shimDebug )
      __debugbreak();
    if ( (v56 & 0x100000000LL) != 0 )
      goto LABEL_30;
    WfpReportInetAction(0LL, "WfpIndicateSendControl", 4474LL);
LABEL_29:
    WfpShimIndicateDiscardGeneral(v19, (unsigned int)v47, (unsigned int)v52, v32, 0, (__int64)v53);
    v18 = 0;
LABEL_30:
    WfpReportInetAction(v18, "WfpIndicateSendControl", 4497LL);
    return v18;
  }
  return 1;
}
