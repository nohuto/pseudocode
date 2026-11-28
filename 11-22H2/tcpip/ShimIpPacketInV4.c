/*
 * XREFs of ShimIpPacketInV4 @ 0x1C0043A30
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0043520 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  int v9; // edi
  int *v15; // rsi
  int v16; // eax
  __int64 v17; // rax
  unsigned int **v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // edi
  int v24; // eax
  _WORD v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh]
  _QWORD *v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  _DWORD v29[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+68h] [rbp-98h]
  _DWORD v34[164]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v35[20]; // [rsp+300h] [rbp+200h] BYREF

  v9 = 0;
  v28 = a8;
  v25[1] = 0;
  v29[1] = 0;
  v32 = 0LL;
  v33 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v29[0] = 4097;
  v30 = 0LL;
  v31 = 0LL;
  memset(v34, 0, sizeof(v34));
  v15 = *(int **)a3;
  v34[10] = a7;
  LOBYTE(v9) = a5 != 0;
  v34[0] = 2052;
  v16 = *v15;
  v34[1] |= 1u;
  v34[20] = v16;
  v25[0] = 0;
  v27 = v35;
  v26 = 10;
  memset(v35, 0, sizeof(v35));
  LOBYTE(v35[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v35[4]) = 1;
  v35[7] = v17;
  v18 = *(unsigned int ***)(a2 + 16);
  LODWORD(v35[6]) = 4;
  v19 = *(_QWORD *)(a3 + 48);
  LODWORD(v35[1]) = _byteswap_ulong(**v18);
  LODWORD(v35[3]) = _byteswap_ulong(*a1);
  v20 = v9 | 0x400;
  LODWORD(v35[0]) = 3;
  LODWORD(v35[2]) = 3;
  if ( !a6 )
    v20 = v9;
  LODWORD(v35[12]) = 3;
  LODWORD(v35[13]) = v20;
  LODWORD(v35[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v35[8]) = 3;
  LODWORD(v35[10]) = 3;
  LODWORD(v35[11]) = a4;
  LODWORD(v35[15]) = *(_DWORD *)(v19 + 20);
  LODWORD(v35[14]) = 3;
  LODWORD(v35[17]) = *(_DWORD *)(v19 + 24);
  LODWORD(v35[16]) = 3;
  LODWORD(v35[19]) = *v15;
  LODWORD(v35[18]) = 3;
  v34[70] = *(_DWORD *)(v28 + 20);
  v21 = KfdClassify(0LL, v25, v34, a9, 0LL, v29);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, "KfdClassify", v21);
    v23 = 1;
LABEL_9:
    WfpShimIndicateDiscardGeneral(0, (unsigned int)v25, (unsigned int)v34, a9, 0, (__int64)v29);
    return v23;
  }
  if ( v29[0] != 4097 )
    return 0;
  v24 = BYTE4(v32) & 1;
  v23 = 2 * v24 + 1;
  if ( !(2 * v24) )
    goto LABEL_9;
  return v23;
}
