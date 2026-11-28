/*
 * XREFs of ShimIpPacketInV6 @ 0x1C0046CD0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0043520 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v13; // esi
  int *v14; // rdi
  int v15; // eax
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rcx
  _WORD v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v25; // [rsp+40h] [rbp-C8h]
  __int64 v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B8h]
  _DWORD v28[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  __int64 v30; // [rsp+68h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-98h]
  int v32; // [rsp+78h] [rbp-90h]
  _DWORD v33[164]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v34[20]; // [rsp+318h] [rbp+210h] BYREF

  v26 = a1;
  v27 = a8;
  v23[1] = 0;
  v28[1] = 0;
  v31 = 0LL;
  v32 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  v28[0] = 4097;
  v29 = 0LL;
  v30 = 0LL;
  v13 = 1;
  memset(v33, 0, sizeof(v33));
  v14 = *(int **)a3;
  v33[10] = a7;
  v33[0] = 2052;
  v15 = *v14;
  v33[1] |= 1u;
  v33[20] = v15;
  v23[0] = 2;
  v25 = v34;
  v24 = 10;
  memset(v34, 0, sizeof(v34));
  LOBYTE(v34[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v34[4]) = 1;
  v34[7] = v16;
  v17 = *(__int64 **)(a2 + 16);
  LODWORD(v34[6]) = 4;
  v18 = *v17;
  LODWORD(v34[0]) = 11;
  LODWORD(v34[2]) = 11;
  v34[3] = v26;
  v19 = (a5 != 0) | 0x400;
  v34[1] = v18;
  v20 = *(_QWORD *)(a3 + 48);
  LODWORD(v34[12]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v34[8]) = 3;
  LODWORD(v34[13]) = v19;
  LODWORD(v34[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v34[10]) = 3;
  LODWORD(v34[11]) = a4;
  LODWORD(v34[15]) = *(_DWORD *)(v20 + 20);
  LODWORD(v34[14]) = 3;
  LODWORD(v34[17]) = *(_DWORD *)(v20 + 24);
  LODWORD(v34[16]) = 3;
  LODWORD(v34[19]) = *v14;
  LODWORD(v34[18]) = 3;
  v33[70] = *(_DWORD *)(v27 + 20);
  v21 = KfdClassify(2LL, v23, v33, a9, 0LL, v28);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, "KfdClassify", v21);
LABEL_9:
    WfpShimIndicateDiscardGeneral(2, (unsigned int)v23, (unsigned int)v33, a9, 0, (__int64)v28);
    return v13;
  }
  if ( v28[0] != 4097 )
    return 0;
  v13 = 2 * (BYTE4(v31) & 1) + 1;
  if ( !(2 * (BYTE4(v31) & 1)) )
    goto LABEL_9;
  return v13;
}
