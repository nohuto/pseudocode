/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C014E78C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C002C5D0 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C001C77C (DetermineDiscardLayerId.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00CDCAA (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     CanAbortOffloadProcessing @ 0x1C00CECE8 (CanAbortOffloadProcessing.c)
 *     IsLayerIpsec @ 0x1C014E5F0 (IsLayerIpsec.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C014E640 (WfpCheckIpsecOkOnCalloutMatch.c)
 */

__int64 __fastcall WfpIsLayerOffloadPossible(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        _BYTE *a12)
{
  unsigned int v13; // r12d
  char v14; // bl
  __int64 v15; // r15
  __int64 v16; // r14
  unsigned int *v17; // r13
  char *v18; // rbx
  __int64 v19; // rax
  char v20; // al
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // al
  int v38; // eax
  __int64 v39; // rcx
  char v40; // r9
  __int64 v41; // rdx
  __int64 v43; // [rsp+38h] [rbp-C8h]
  char v44; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v45; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  char *v49; // [rsp+70h] [rbp-90h]
  __int128 v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h]
  _QWORD *v52; // [rsp+90h] [rbp-70h]
  __int128 v53; // [rsp+98h] [rbp-68h] BYREF
  __int128 v54; // [rsp+A8h] [rbp-58h]
  int v55; // [rsp+B8h] [rbp-48h]
  _DWORD v56[164]; // [rsp+C0h] [rbp-40h] BYREF
  char v57; // [rsp+350h] [rbp+250h] BYREF
  int v58; // [rsp+360h] [rbp+260h]
  unsigned __int32 v59; // [rsp+368h] [rbp+268h]
  int v60; // [rsp+370h] [rbp+270h]
  unsigned __int32 v61; // [rsp+378h] [rbp+278h]

  v47 = a8;
  v51 = a10;
  v13 = a2;
  v46 = a1;
  v48 = 0LL;
  LODWORD(v49) = 0;
  WORD2(v49) = 0;
  v55 = 0;
  v52 = a7;
  v53 = 0LL;
  v54 = 0LL;
  memset(v56, 0, sizeof(v56));
  v14 = 1;
  v45 = 0;
  v50 = 0LL;
  v44 = 1;
  v15 = DetermineDiscardLayerId((unsigned __int16)v13, (__int16 *)&v45);
  if ( v15 )
  {
    v14 = 0;
    v15 = 0LL;
    v44 = 0;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v13) && (!v14 || (unsigned int)KfdIsLayerEmpty(v45)) )
  {
LABEL_44:
    if ( !v15 )
      goto LABEL_46;
    goto LABEL_45;
  }
  v16 = *a7;
  v17 = (unsigned int *)a7[2];
  HIDWORD(v48) = a3;
  v56[1] = 2;
  LODWORD(v53) = 4097;
  *((_QWORD *)&v53 + 1) = 0LL;
  *(_QWORD *)&v54 = 0LL;
  LOWORD(v48) = v13;
  v49 = &v57;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(v51, (__int64)&v50);
  if ( v15 )
    goto LABEL_45;
  v18 = v49;
  if ( v13 > 0xE )
  {
    if ( v13 == 16 )
    {
      *((_DWORD *)v49 + 16) = 2;
      *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
      *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
      *((_DWORD *)v18 + 20) = 2;
      *(_DWORD *)v18 = 1;
      v18[8] = 6;
      v18[40] = *(_BYTE *)(v16 + 24);
      *((_DWORD *)v18 + 8) = 1;
      v36 = *(_QWORD *)(v16 + 8);
      *((_DWORD *)v18 + 30) = 0;
      *((_DWORD *)v18 + 34) = 0;
      *((_DWORD *)v18 + 46) = 0;
      *((_DWORD *)v18 + 50) = 0;
      *((_QWORD *)v18 + 13) = v36 + 16;
      *((_DWORD *)v18 + 24) = 4;
      *((_DWORD *)v18 + 28) = 3;
      *((_DWORD *)v18 + 32) = 3;
      *((_DWORD *)v18 + 44) = 3;
      *((_DWORD *)v18 + 48) = 3;
      *((_DWORD *)v18 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
      *((_DWORD *)v18 + 52) = 3;
      *((_DWORD *)v18 + 36) = 1;
      v18[152] = 1;
      *((_DWORD *)v18 + 6) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
      *((_DWORD *)v18 + 4) = 3;
      *((_DWORD *)v18 + 14) = _byteswap_ulong(*v17);
      *((_DWORD *)v18 + 12) = 3;
    }
    else
    {
      if ( v13 != 18 )
      {
        v32 = **(unsigned int ***)(v16 + 16);
        if ( v13 == 70 )
        {
          *((_DWORD *)v49 + 2) = _byteswap_ulong(*v32);
          *(_DWORD *)v18 = 3;
          *((_DWORD *)v18 + 6) = _byteswap_ulong(*v17);
          *((_DWORD *)v18 + 4) = 3;
          *((_DWORD *)v18 + 8) = 2;
          *((_DWORD *)v18 + 12) = 2;
        }
        else
        {
          *((_DWORD *)v49 + 8) = 2;
          *((_DWORD *)v18 + 12) = 2;
          *(_DWORD *)v18 = 11;
          *((_QWORD *)v18 + 1) = v32;
          *((_DWORD *)v18 + 4) = 11;
          *((_QWORD *)v18 + 3) = v17;
        }
        *((_WORD *)v18 + 20) = __ROR2__(a5, 8);
        *((_WORD *)v18 + 28) = __ROR2__(a6, 8);
        v33 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 16) = 4;
        *((_QWORD *)v18 + 9) = v33;
        *((_DWORD *)v18 + 30) = a11;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = 0;
        *((_DWORD *)v18 + 28) = 3;
        LOBYTE(v33) = a12[1];
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 36) = 3;
        *((_DWORD *)v18 + 38) = 0;
        *((_DWORD *)v18 + 34) = (_BYTE)v33 != 0;
        *((_DWORD *)v18 + 40) = 3;
        *((_DWORD *)v18 + 42) = 0;
        LODWORD(v33) = ***(_DWORD ***)(v16 + 8);
        *((_DWORD *)v18 + 44) = 3;
        *((_DWORD *)v18 + 46) = v33;
        goto LABEL_30;
      }
      *((_DWORD *)v49 + 16) = 2;
      *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
      *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
      *((_DWORD *)v18 + 20) = 2;
      *(_DWORD *)v18 = 1;
      v18[8] = 6;
      v18[40] = *(_BYTE *)(v16 + 24);
      *((_DWORD *)v18 + 8) = 1;
      v34 = *(_QWORD *)(v16 + 8);
      *((_DWORD *)v18 + 30) = 0;
      *((_DWORD *)v18 + 34) = 0;
      *((_DWORD *)v18 + 46) = 0;
      *((_DWORD *)v18 + 50) = 0;
      *((_QWORD *)v18 + 13) = v34 + 16;
      *((_DWORD *)v18 + 24) = 4;
      *((_DWORD *)v18 + 28) = 3;
      *((_DWORD *)v18 + 32) = 3;
      *((_DWORD *)v18 + 44) = 3;
      *((_DWORD *)v18 + 48) = 3;
      *((_DWORD *)v18 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
      *((_DWORD *)v18 + 52) = 3;
      *((_DWORD *)v18 + 36) = 1;
      v18[152] = 1;
      v35 = **(_QWORD **)(v16 + 16);
      *((_DWORD *)v18 + 4) = 11;
      *((_DWORD *)v18 + 12) = 11;
      *((_QWORD *)v18 + 3) = v35;
      *((_QWORD *)v18 + 7) = v17;
    }
    v37 = a12[1];
    *((_DWORD *)v18 + 40) = 3;
    *((_DWORD *)v18 + 56) = 12;
    *((_DWORD *)v18 + 42) = v37 != 0;
    *((_QWORD *)v18 + 29) = &v50;
    *((_DWORD *)v18 + 62) = ***(_DWORD ***)(v16 + 8);
    *((_DWORD *)v18 + 60) = 3;
    goto LABEL_30;
  }
  if ( v13 == 14 )
  {
    *((_DWORD *)v49 + 16) = 2;
    *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v18 + 20) = 2;
    *(_DWORD *)v18 = 1;
    v18[8] = 6;
    v18[56] = *(_BYTE *)(v16 + 24);
    *((_DWORD *)v18 + 12) = 1;
    v30 = *(_QWORD *)(v16 + 8);
    *((_DWORD *)v18 + 30) = 0;
    *((_DWORD *)v18 + 34) = 0;
    *((_DWORD *)v18 + 42) = 0;
    *((_DWORD *)v18 + 46) = 0;
    *((_QWORD *)v18 + 13) = v30 + 16;
    *((_DWORD *)v18 + 24) = 4;
    *((_DWORD *)v18 + 28) = 3;
    *((_DWORD *)v18 + 32) = 3;
    *((_DWORD *)v18 + 40) = 3;
    *((_DWORD *)v18 + 44) = 3;
    *((_DWORD *)v18 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
    *((_DWORD *)v18 + 48) = 3;
    v31 = **(_QWORD **)(v16 + 16);
    *((_DWORD *)v18 + 4) = 11;
    *((_DWORD *)v18 + 8) = 11;
    *((_QWORD *)v18 + 3) = v31;
    *((_QWORD *)v18 + 5) = v17;
    goto LABEL_14;
  }
  if ( v13 )
  {
    switch ( v13 )
    {
      case 2u:
        *((_DWORD *)v49 + 18) = 0;
        *((_DWORD *)v18 + 16) = 3;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 34) = 0;
        v26 = a12[1] == 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = !v26;
        v18[40] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 8) = 1;
        v27 = *(_QWORD *)(v16 + 8);
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v27 + 16;
        v28 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *((_DWORD *)v18 + 4) = 11;
        *((_QWORD *)v18 + 1) = v28;
        *((_QWORD *)v18 + 3) = v17;
        break;
      case 4u:
        v49[24] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 4) = 1;
        v24 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v24;
        *((_DWORD *)v18 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        LOBYTE(v24) = a12[1];
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = (_BYTE)v24 != 0;
        *((_DWORD *)v18 + 2) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        *(_DWORD *)v18 = 3;
        *((_DWORD *)v18 + 10) = _byteswap_ulong(*v17);
        *((_DWORD *)v18 + 8) = 3;
        break;
      case 6u:
        v49[24] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 4) = 1;
        v22 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v22;
        *((_DWORD *)v18 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        LOBYTE(v22) = a12[1];
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = (_BYTE)v22 != 0;
        v23 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *((_DWORD *)v18 + 8) = 11;
        *((_QWORD *)v18 + 1) = v23;
        *((_QWORD *)v18 + 5) = v17;
        break;
      default:
        *((_DWORD *)v49 + 16) = 2;
        *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
        *((_DWORD *)v18 + 20) = 2;
        *(_DWORD *)v18 = 1;
        v18[8] = 6;
        v18[56] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 12) = 1;
        v19 = *(_QWORD *)(v16 + 8);
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 34) = 0;
        *((_DWORD *)v18 + 42) = 0;
        *((_DWORD *)v18 + 46) = 0;
        *((_QWORD *)v18 + 13) = v19 + 16;
        *((_DWORD *)v18 + 24) = 4;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 40) = 3;
        *((_DWORD *)v18 + 44) = 3;
        *((_DWORD *)v18 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v47, 0LL);
        *((_DWORD *)v18 + 48) = 3;
        v59 = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        v58 = 3;
        v61 = _byteswap_ulong(*v17);
        v60 = 3;
LABEL_14:
        v20 = a12[1];
        *((_DWORD *)v18 + 36) = 3;
        *((_DWORD *)v18 + 52) = 12;
        *((_DWORD *)v18 + 38) = v20 != 0;
        *((_QWORD *)v18 + 27) = &v50;
        v21 = ***(_DWORD ***)(v16 + 8);
        *((_DWORD *)v18 + 56) = 3;
        *((_DWORD *)v18 + 58) = v21;
        goto LABEL_30;
    }
  }
  else
  {
    v49[40] = *(_BYTE *)(v16 + 24);
    *((_DWORD *)v18 + 8) = 1;
    v29 = *(_QWORD *)(v16 + 8) + 16LL;
    *((_DWORD *)v18 + 12) = 4;
    *((_QWORD *)v18 + 7) = v29;
    *((_DWORD *)v18 + 16) = 3;
    *((_DWORD *)v18 + 18) = 0;
    *((_DWORD *)v18 + 20) = 3;
    *((_DWORD *)v18 + 22) = 0;
    *((_DWORD *)v18 + 28) = 3;
    *((_DWORD *)v18 + 30) = 0;
    *((_DWORD *)v18 + 32) = 3;
    *((_DWORD *)v18 + 34) = 0;
    LOBYTE(v29) = a12[1];
    *((_DWORD *)v18 + 24) = 3;
    *((_DWORD *)v18 + 26) = (_BYTE)v29 != 0;
    *((_DWORD *)v18 + 2) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
    *(_DWORD *)v18 = 3;
    *((_DWORD *)v18 + 6) = _byteswap_ulong(*v17);
    *((_DWORD *)v18 + 4) = 3;
  }
  v25 = ***(_DWORD ***)(v16 + 8);
  *((_DWORD *)v18 + 36) = 3;
  *((_DWORD *)v18 + 38) = v25;
LABEL_30:
  v38 = KfdClassify((unsigned __int16)v13, &v48, v56, 0LL, 0LL, &v53);
  v40 = 0;
  if ( v38 )
  {
LABEL_31:
    v15 = WfpReportSysErrorAsNtStatus(v39, (int)"KfdClassify", v38);
    goto LABEL_44;
  }
  if ( (_DWORD)v53 == 4097 )
    goto LABEL_45;
  if ( *((_QWORD *)&v53 + 1) == 1LL )
  {
    if ( !a12[1] )
    {
      if ( (unsigned int)IsLayerIpsec(v13) )
      {
        v15 = WfpCheckIpsecOkOnCalloutMatch(v46, v41, a5, a6, (__int64)v52, a9, v51, v43, a12);
        if ( !v15 )
        {
          if ( (unsigned int)CanAbortOffloadProcessing((__int64)a12, 1) )
            goto LABEL_46;
          goto LABEL_38;
        }
      }
    }
LABEL_45:
    a12[3] &= 0xF0u;
    goto LABEL_46;
  }
LABEL_38:
  if ( v44 != v40 && !(unsigned int)KfdIsLayerEmpty(v45) )
  {
    v38 = KfdClassify(v45, &v48, v56, 0LL, 0LL, &v53);
    if ( v38 )
      goto LABEL_31;
    if ( (_DWORD)v53 == 4097 || *((_QWORD *)&v53 + 1) == 1LL )
    {
      a12[3] &= 0xF0u;
      goto LABEL_44;
    }
  }
LABEL_46:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v50 + 1);
  *((_QWORD *)&v50 + 1) = 0LL;
  LODWORD(v50) = 0;
  if ( v15 )
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  return v15;
}
