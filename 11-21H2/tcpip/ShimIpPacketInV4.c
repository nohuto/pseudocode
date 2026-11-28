/*
 * XREFs of ShimIpPacketInV4 @ 0x1C0036DE8
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00368F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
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
  unsigned int v13; // esi
  int *v14; // rdi
  int v15; // eax
  __int64 v16; // rax
  unsigned int **v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  unsigned __int16 v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v24; // [rsp+40h] [rbp-C8h]
  unsigned int *v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B8h]
  _DWORD v27[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  __int64 v29; // [rsp+68h] [rbp-A0h]
  __int64 v30; // [rsp+70h] [rbp-98h]
  int v31; // [rsp+78h] [rbp-90h]
  _DWORD v32[164]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v33[20]; // [rsp+318h] [rbp+210h] BYREF

  v25 = a1;
  v26 = a8;
  v22[1] = 0;
  v27[1] = 0;
  v30 = 0LL;
  v31 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v27[0] = 4097;
  v28 = 0LL;
  v29 = 0LL;
  v13 = 1;
  memset(v32, 0, sizeof(v32));
  v14 = *(int **)a3;
  v32[10] = a7;
  v32[0] = 2052;
  v15 = *v14;
  v32[1] |= 1u;
  v32[20] = v15;
  v22[0] = 0;
  v24 = v33;
  v23 = 10;
  memset(v33, 0, sizeof(v33));
  LOBYTE(v33[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v33[4]) = 1;
  v33[7] = v16;
  v17 = *(unsigned int ***)(a2 + 16);
  LODWORD(v33[6]) = 4;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v33[1]) = _byteswap_ulong(**v17);
  LODWORD(v33[0]) = 3;
  LODWORD(v33[2]) = 3;
  LODWORD(v33[12]) = 3;
  LODWORD(v33[3]) = _byteswap_ulong(*v25);
  v19 = (a5 != 0) | 0x400;
  LODWORD(v33[8]) = 3;
  LODWORD(v33[10]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v33[11]) = a4;
  LODWORD(v33[13]) = v19;
  LODWORD(v33[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v33[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v33[14]) = 3;
  LODWORD(v33[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v33[16]) = 3;
  LODWORD(v33[19]) = *v14;
  LODWORD(v33[18]) = 3;
  v32[70] = *(_DWORD *)(v26 + 20);
  v20 = KfdClassify(0LL, v22, v32, a9, 0LL, v27);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, "KfdClassify", v20);
LABEL_9:
    WfpShimIndicateDiscardGeneral(0LL, v22, (__int64)v32, a9, 0, (__int64)v27);
    return v13;
  }
  if ( v27[0] != 4097 )
    return 0;
  v13 = 2 * (BYTE4(v30) & 1) + 1;
  if ( !(2 * (BYTE4(v30) & 1)) )
    goto LABEL_9;
  return v13;
}
