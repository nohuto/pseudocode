/*
 * XREFs of WfpIndicateSendControl @ 0x1C001C808
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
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
  unsigned __int16 v17; // si
  unsigned int v18; // edi
  int **v19; // r15
  int v20; // ecx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // edx
  int ProfileIdFromInterface; // eax
  bool v25; // zf
  _DWORD **v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  char v31; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v32[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h]
  _QWORD *v34; // [rsp+40h] [rbp-C0h]
  unsigned int **v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+58h] [rbp-A8h]
  _QWORD v38[82]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v39[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v40; // [rsp+2F8h] [rbp+1F8h]
  __int64 v41; // [rsp+300h] [rbp+200h]
  __int64 v42; // [rsp+308h] [rbp+208h]
  int v43; // [rsp+310h] [rbp+210h]
  _QWORD v44[28]; // [rsp+320h] [rbp+220h] BYREF

  v37 = a4;
  v36 = a12;
  v32[1] = 0;
  v39[1] = 0;
  v42 = 0LL;
  v43 = 0;
  if ( !a2 )
    return 1LL;
  v17 = 32;
  v18 = 2;
  if ( a1 != 2 )
    v17 = 34;
  if ( (unsigned int)KfdIsLayerEmpty(v17) )
    return 1LL;
  v39[0] = 4097;
  v40 = 0LL;
  v41 = 0LL;
  memset(v38, 0, sizeof(v38));
  v19 = *(int ***)(a3 + 8);
  HIDWORD(v38[5]) = a9;
  LODWORD(v38[0]) = 3072;
  v20 = **v19;
  v38[14] = *(_QWORD *)a14;
  v21 = *(_QWORD *)(a14 + 48);
  LODWORD(v38[10]) = v20;
  v22 = 35840;
  LODWORD(v38[0]) = 35840;
  if ( v21 )
  {
    v22 = 67144704;
    v38[24] = v21;
    LODWORD(v38[0]) = 67144704;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v22 |= 0x20000u;
    LODWORD(v38[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v38[0]) = v22;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v22 |= 0x10000u;
    v38[16] = *(_QWORD *)(a14 + 16);
    v29 = *(_DWORD *)(a14 + 24);
    LODWORD(v38[0]) = v22;
    LODWORD(v38[17]) = v29;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v38[18] = *(_QWORD *)(a14 + 32);
    v30 = *(_DWORD *)(a14 + 40);
    LODWORD(v38[0]) = v22 | 0x800000;
    LODWORD(v38[19]) = v30;
  }
  v33 = 14;
  v31 = *(_BYTE *)(a3 + 24);
  v35 = *(unsigned int ***)(a3 + 16);
  if ( a1 == 2 )
  {
    v32[0] = 32;
    v34 = v44;
    memset(v44, 0, sizeof(v44));
    LOBYTE(v44[5]) = v31;
    v44[7] = v19 + 2;
    LODWORD(v44[4]) = 1;
    LODWORD(v44[6]) = 4;
    LODWORD(v44[1]) = _byteswap_ulong(**v35);
    LODWORD(v44[0]) = 3;
    LODWORD(v44[3]) = _byteswap_ulong(*a5);
    LODWORD(v44[2]) = 3;
  }
  else
  {
    v32[0] = 34;
    v34 = v44;
    memset(v44, 0, sizeof(v44));
    LOBYTE(v44[5]) = v31;
    v44[7] = v19 + 2;
    LODWORD(v44[4]) = 1;
    LODWORD(v44[6]) = 4;
    v44[1] = *v35;
    v44[3] = a5;
    LODWORD(v44[0]) = 11;
    LODWORD(v44[2]) = 11;
  }
  LOWORD(v44[9]) = a7;
  LOWORD(v44[11]) = a8;
  LODWORD(v44[13]) = a10;
  LODWORD(v44[15]) = a11;
  LODWORD(v44[12]) = 3;
  LODWORD(v44[10]) = 2;
  LODWORD(v44[8]) = 2;
  LODWORD(v44[14]) = 3;
  LODWORD(v44[17]) = v19[6][5];
  LODWORD(v44[16]) = 3;
  LODWORD(v44[19]) = v19[6][6];
  LODWORD(v44[18]) = 3;
  LODWORD(v44[20]) = 3;
  LODWORD(v44[21]) = a6 != 0;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v37, v23, a3, v36, 0LL);
  v25 = *(_DWORD *)(a3 + 24) == 1;
  LODWORD(v44[23]) = ProfileIdFromInterface;
  v44[25] = v37 + 80;
  v26 = *(_DWORD ***)(a3 + 8);
  LODWORD(v44[22]) = 3;
  LODWORD(v44[24]) = 4;
  LODWORD(v44[27]) = **v26;
  LODWORD(v44[26]) = 3;
  if ( v25 )
    v38[0] |= 0x100000040uLL;
  v27 = KfdClassify(v17, v32, v38, a13, 0LL, v39);
  if ( v27 )
  {
    WfpReportSysErrorAsNtStatus(v28, "KfdClassify", v27);
  }
  else
  {
    if ( v39[0] != 4097 )
      return 1;
    if ( shimDebug )
      __debugbreak();
    if ( (v42 & 0x100000000LL) != 0 )
      return v18;
  }
  WfpShimIndicateDiscardGeneral(v17, v32, (__int64)v38, a13, 0, (__int64)v39);
  return 0;
}
