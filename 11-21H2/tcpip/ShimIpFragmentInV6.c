/*
 * XREFs of ShimIpFragmentInV6 @ 0x1C014C6F4
 * Callers:
 *     IppInspectFragmentIn @ 0x1C014BD70 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV6(
        __int64 a1,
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
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int16 v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v25; // [rsp+40h] [rbp-C8h]
  _DWORD v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  __int64 v28; // [rsp+58h] [rbp-B0h]
  __int64 v29; // [rsp+60h] [rbp-A8h]
  int v30; // [rsp+68h] [rbp-A0h]
  _DWORD v31[164]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v32[20]; // [rsp+308h] [rbp+200h] BYREF

  v23[1] = 0;
  v26[1] = 0;
  v29 = 0LL;
  v30 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  v26[0] = 4097;
  v27 = 0LL;
  v28 = 0LL;
  v15 = 1;
  memset(v31, 0, sizeof(v31));
  v16 = *(_DWORD **)a3;
  v31[20] = **(_DWORD **)a3;
  v31[10] = a6;
  v31[21] = a7;
  LOWORD(v31[22]) = a8;
  v31[23] = a9;
  v23[0] = 2;
  v25 = v32;
  v31[0] = 6148;
  v24 = 10;
  memset(v32, 0, sizeof(v32));
  LOBYTE(v32[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v32[4]) = 1;
  v32[7] = v17;
  v18 = *(__int64 **)(a2 + 16);
  LODWORD(v32[6]) = 4;
  v19 = *v18;
  LODWORD(v32[0]) = 11;
  LODWORD(v32[2]) = 11;
  v32[1] = v19;
  v20 = *(_QWORD *)(a3 + 48);
  LODWORD(v32[13]) = (a5 != 0) + 32;
  LODWORD(v32[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v32[12]) = 3;
  LODWORD(v32[8]) = 3;
  LODWORD(v32[10]) = 3;
  v32[3] = a1;
  LODWORD(v32[11]) = a4;
  LODWORD(v18) = *(_DWORD *)(v20 + 20);
  LODWORD(v32[14]) = 3;
  LODWORD(v32[15]) = (_DWORD)v18;
  LODWORD(v18) = *(_DWORD *)(v20 + 24);
  LODWORD(v32[16]) = 3;
  LODWORD(v32[17]) = (_DWORD)v18;
  LODWORD(v32[19]) = *v16;
  LODWORD(v32[18]) = 3;
  v21 = KfdClassify(2LL, v23, v31, a10, 0LL, v26);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, (int)"KfdClassify", v21);
LABEL_7:
    WfpShimIndicateDiscardGeneral(2LL, v23, (__int64)v31, a10, 0, (__int64)v26);
    return v15;
  }
  if ( v26[0] != 4097 )
    return 0;
  v15 = 2 * (BYTE4(v29) & 1) + 1;
  if ( !(2 * (BYTE4(v29) & 1)) )
    goto LABEL_7;
  return v15;
}
