/*
 * XREFs of ShimIpPacketOutV4 @ 0x1C0048FAC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall ShimIpPacketOutV4(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  unsigned int v14; // ebx
  unsigned int **v15; // rax
  int **v16; // rdx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  _WORD v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v23; // [rsp+40h] [rbp-C8h]
  _DWORD v24[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  __int64 v27; // [rsp+68h] [rbp-A0h]
  int v28; // [rsp+70h] [rbp-98h]
  _DWORD v29[164]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v30[20]; // [rsp+308h] [rbp+200h] BYREF

  v21[1] = 0;
  v24[1] = 0;
  v27 = 0LL;
  v28 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(4LL) )
    return 0LL;
  v25 = 0LL;
  v14 = 1;
  v26 = 0LL;
  v24[0] = 4097;
  v22 = 10;
  v23 = v30;
  v21[0] = 4;
  memset(v30, 0, sizeof(v30));
  LOBYTE(v30[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v30[6]) = 4;
  v30[7] = a3 + 16;
  v15 = *(unsigned int ***)(a1 + 16);
  LODWORD(v30[2]) = 1;
  LODWORD(v30[1]) = _byteswap_ulong(**v15);
  LODWORD(v30[5]) = _byteswap_ulong(*a2);
  LODWORD(v30[0]) = 3;
  LODWORD(v30[4]) = 3;
  memset(v29, 0, sizeof(v29));
  v16 = *(int ***)(a1 + 8);
  v17 = **v16;
  v29[1] |= 1u;
  v29[10] = a5;
  v29[11] = a6;
  v29[24] = a7;
  LODWORD(v30[9]) = *(_DWORD *)(a3 + 8);
  v29[20] = v17;
  v18 = *(_QWORD *)(a3 + 48);
  v29[0] = 11268;
  LODWORD(v30[8]) = 3;
  LODWORD(v30[10]) = 3;
  LODWORD(v30[11]) = a4;
  LODWORD(v30[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v30[14]) = 3;
  LODWORD(v30[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v30[16]) = 3;
  LODWORD(v30[19]) = **v16;
  LODWORD(v30[13]) = a8 != 0;
  LODWORD(v30[18]) = 3;
  LODWORD(v30[12]) = 3;
  v19 = KfdClassify(4LL, v21, v29, a9, 0LL, v24);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, "KfdClassify", v19);
LABEL_7:
    WfpShimIndicateDiscardGeneral(4, (unsigned int)v21, (unsigned int)v29, a9, 0, (__int64)v24);
    return v14;
  }
  if ( v24[0] != 4097 )
    return 0;
  v14 = 2 * (BYTE4(v27) & 1) + 1;
  if ( !(2 * (BYTE4(v27) & 1)) )
    goto LABEL_7;
  return v14;
}
