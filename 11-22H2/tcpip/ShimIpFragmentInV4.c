/*
 * XREFs of ShimIpFragmentInV4 @ 0x1C015CB74
 * Callers:
 *     IppInspectFragmentIn @ 0x1C015C454 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int16 a8,
        int a9,
        __int64 a10)
{
  unsigned int v15; // edi
  _DWORD *v16; // rbx
  __int64 v17; // rax
  unsigned int **v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  _WORD v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v24; // [rsp+40h] [rbp-C8h]
  _DWORD v25[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-A8h]
  __int64 v28; // [rsp+68h] [rbp-A0h]
  int v29; // [rsp+70h] [rbp-98h]
  _DWORD v30[164]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v31[20]; // [rsp+308h] [rbp+200h] BYREF

  v22[1] = 0;
  v25[1] = 0;
  v28 = 0LL;
  v29 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v25[0] = 4097;
  v26 = 0LL;
  v27 = 0LL;
  v15 = 1;
  memset(v30, 0, sizeof(v30));
  v16 = *(_DWORD **)a3;
  v30[20] = **(_DWORD **)a3;
  v30[10] = a6;
  v30[21] = a7;
  LOWORD(v30[22]) = a8;
  v30[23] = a9;
  v22[0] = 0;
  v24 = v31;
  v30[0] = 6148;
  v23 = 10;
  memset(v31, 0, sizeof(v31));
  LOBYTE(v31[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v31[4]) = 1;
  v31[7] = v17;
  v18 = *(unsigned int ***)(a2 + 16);
  LODWORD(v31[6]) = 4;
  v19 = *(_QWORD *)(a3 + 48);
  LODWORD(v31[1]) = _byteswap_ulong(**v18);
  LODWORD(v31[3]) = _byteswap_ulong(*a1);
  LODWORD(v31[0]) = 3;
  LODWORD(v31[2]) = 3;
  LODWORD(v31[13]) = (a5 != 0) + 32;
  LODWORD(v31[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v31[12]) = 3;
  LODWORD(v31[8]) = 3;
  LODWORD(v31[10]) = 3;
  LODWORD(v31[11]) = a4;
  LODWORD(v18) = *(_DWORD *)(v19 + 20);
  LODWORD(v31[14]) = 3;
  LODWORD(v31[15]) = (_DWORD)v18;
  LODWORD(v18) = *(_DWORD *)(v19 + 24);
  LODWORD(v31[16]) = 3;
  LODWORD(v31[17]) = (_DWORD)v18;
  LODWORD(v31[19]) = *v16;
  LODWORD(v31[18]) = 3;
  v20 = KfdClassify(0LL, v22, v30, a10, 0LL, v25);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"KfdClassify", v20);
LABEL_7:
    WfpShimIndicateDiscardGeneral(0LL, (int)v22, (int)v30, a10, 0, (__int64)v25);
    return v15;
  }
  if ( v25[0] != 4097 )
    return 0;
  v15 = 2 * (BYTE4(v28) & 1) + 1;
  if ( !(2 * (BYTE4(v28) & 1)) )
    goto LABEL_7;
  return v15;
}
