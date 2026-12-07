/*
 * XREFs of WfpIsLayerOffloadPossible
 * Callers:
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     __security_check_cookie
 *     CanAbortOffloadProcessing
 *     DetermineDiscardLayerId
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpCheckIpsecOkOnCalloutMatch
 *     WfpGetProfileIdFromInterface
 *     WfpNamedPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpIsLayerOffloadPossible(
        __int16 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned __int16 a6,
        unsigned int **a7,
        __int64 a8,
        _QWORD *a9,
        __int64 a10,
        int a11,
        _BYTE *a12)
{
  unsigned int v13; // edi
  char v14; // si
  __int64 v15; // r12
  unsigned int *v17; // r15
  unsigned int *v18; // r13
  char *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // al
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r9
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  char v31; // al
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rax
  unsigned int *v40; // rcx
  __int64 v41; // rax
  bool v42; // zf
  __int64 v43; // [rsp+38h] [rbp-C8h]
  char v44; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v45[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v46; // [rsp+5Ah] [rbp-A6h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  char *v49; // [rsp+70h] [rbp-90h]
  __int128 v50; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h]
  unsigned int **v52; // [rsp+90h] [rbp-70h]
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
  v45[0] = 0;
  v50 = 0LL;
  v44 = 1;
  v15 = DetermineDiscardLayerId((unsigned __int16)v13, (__int16 *)v45);
  if ( v15 )
  {
    v14 = 0;
    v44 = 0;
    v15 = 0LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v13) && (!v14 || (unsigned int)KfdIsLayerEmpty(v45[0])) )
  {
LABEL_6:
    if ( !v15 )
    {
      goto LABEL_7;
    }
    goto LABEL_60;
  }
  v17 = *a7;
  v18 = a7[2];
  v49 = &v57;
  LODWORD(v53) = 4097;
  *((_QWORD *)&v53 + 1) = 0LL;
  *(_QWORD *)&v54 = 0LL;
  LOWORD(v48) = v13;
  HIDWORD(v48) = a3;
  v56[1] = 2;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(v51, (__int64)&v50);
  if ( v15 )
  {
    goto LABEL_60;
  }
  v19 = v49;
  if ( v13 <= 0xE )
  {
    if ( v13 != 14 )
    {
      if ( v13 )
      {
        switch ( v13 )
        {
          case 2u:
            *((_DWORD *)v49 + 16) = 3;
            *((_DWORD *)v19 + 18) = 0;
            *((_DWORD *)v19 + 20) = 3;
            *((_DWORD *)v19 + 22) = 0;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 34) = 0;
            v42 = a12[1] == 0;
            *((_DWORD *)v19 + 24) = 3;
            *((_DWORD *)v19 + 26) = !v42;
            v19[40] = *((_BYTE *)v17 + 24);
            *((_DWORD *)v19 + 8) = 1;
            v36 = *((_QWORD *)v17 + 1);
            *((_DWORD *)v19 + 12) = 4;
            *((_QWORD *)v19 + 7) = v36 + 16;
            v37 = **((_QWORD **)v17 + 2);
            *(_DWORD *)v19 = 11;
            *((_DWORD *)v19 + 4) = 11;
            *((_QWORD *)v19 + 1) = v37;
            *((_QWORD *)v19 + 3) = v18;
            break;
          case 4u:
            v49[24] = *((_BYTE *)v17 + 24);
            *((_DWORD *)v19 + 4) = 1;
            v35 = *((_QWORD *)v17 + 1) + 16LL;
            *((_DWORD *)v19 + 12) = 4;
            *((_QWORD *)v19 + 7) = v35;
            *((_DWORD *)v19 + 16) = 3;
            *((_DWORD *)v19 + 18) = 0;
            *((_DWORD *)v19 + 20) = 3;
            *((_DWORD *)v19 + 22) = 0;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 34) = 0;
            LOBYTE(v35) = a12[1];
            *((_DWORD *)v19 + 24) = 3;
            *((_DWORD *)v19 + 26) = (_BYTE)v35 != 0;
            *((_DWORD *)v19 + 2) = _byteswap_ulong(***((_DWORD ***)v17 + 2));
            *(_DWORD *)v19 = 3;
            *((_DWORD *)v19 + 10) = _byteswap_ulong(*v18);
            *((_DWORD *)v19 + 8) = 3;
            break;
          case 6u:
            v49[24] = *((_BYTE *)v17 + 24);
            *((_DWORD *)v19 + 4) = 1;
            v33 = *((_QWORD *)v17 + 1) + 16LL;
            *((_DWORD *)v19 + 12) = 4;
            *((_QWORD *)v19 + 7) = v33;
            *((_DWORD *)v19 + 16) = 3;
            *((_DWORD *)v19 + 18) = 0;
            *((_DWORD *)v19 + 20) = 3;
            *((_DWORD *)v19 + 22) = 0;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 34) = 0;
            LOBYTE(v33) = a12[1];
            *((_DWORD *)v19 + 24) = 3;
            *((_DWORD *)v19 + 26) = (_BYTE)v33 != 0;
            v34 = **((_QWORD **)v17 + 2);
            *(_DWORD *)v19 = 11;
            *((_DWORD *)v19 + 8) = 11;
            *((_QWORD *)v19 + 1) = v34;
            *((_QWORD *)v19 + 5) = v18;
            break;
          default:
            *(_DWORD *)v49 = 1;
            *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
            *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
            v19[8] = 6;
            *((_DWORD *)v19 + 16) = 2;
            *((_DWORD *)v19 + 20) = 2;
            v19[56] = *((_BYTE *)v17 + 24);
            *((_DWORD *)v19 + 12) = 1;
            v28 = *((_QWORD *)v17 + 1);
            *((_DWORD *)v19 + 30) = 0;
            *((_DWORD *)v19 + 34) = 0;
            *((_DWORD *)v19 + 42) = 0;
            *((_DWORD *)v19 + 46) = 0;
            *((_QWORD *)v19 + 13) = v28 + 16;
            *((_DWORD *)v19 + 24) = 4;
            *((_DWORD *)v19 + 28) = 3;
            *((_DWORD *)v19 + 32) = 3;
            *((_DWORD *)v19 + 40) = 3;
            *((_DWORD *)v19 + 44) = 3;
            *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*((_QWORD *)v17 + 1), a6, (__int64)v17, v47, 0LL);
            *((_DWORD *)v19 + 48) = 3;
            v59 = _byteswap_ulong(***((_DWORD ***)v17 + 2));
            v58 = 3;
            v61 = _byteswap_ulong(*v18);
            v60 = 3;
LABEL_30:
            v31 = a12[1];
            *((_DWORD *)v19 + 36) = 3;
            *((_DWORD *)v19 + 52) = 12;
            *((_DWORD *)v19 + 38) = v31 != 0;
            *((_QWORD *)v19 + 27) = &v50;
            v32 = ***((_DWORD ***)v17 + 1);
            *((_DWORD *)v19 + 56) = 3;
            *((_DWORD *)v19 + 58) = v32;
            goto LABEL_16;
        }
      }
      else
      {
        v49[40] = *((_BYTE *)v17 + 24);
        *((_DWORD *)v19 + 8) = 1;
        v39 = *((_QWORD *)v17 + 1) + 16LL;
        *((_DWORD *)v19 + 12) = 4;
        *((_QWORD *)v19 + 7) = v39;
        *((_DWORD *)v19 + 16) = 3;
        *((_DWORD *)v19 + 18) = 0;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 28) = 3;
        *((_DWORD *)v19 + 30) = 0;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 34) = 0;
        LOBYTE(v39) = a12[1];
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = (_BYTE)v39 != 0;
        *((_DWORD *)v19 + 2) = _byteswap_ulong(***((_DWORD ***)v17 + 2));
        *(_DWORD *)v19 = 3;
        *((_DWORD *)v19 + 6) = _byteswap_ulong(*v18);
        *((_DWORD *)v19 + 4) = 3;
      }
      v38 = ***((_DWORD ***)v17 + 1);
      *((_DWORD *)v19 + 36) = 3;
      *((_DWORD *)v19 + 38) = v38;
      goto LABEL_16;
    }
    *(_DWORD *)v49 = 1;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    v19[8] = 6;
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v19 + 16) = 2;
    *((_DWORD *)v19 + 20) = 2;
    v19[56] = *((_BYTE *)v17 + 24);
    *((_DWORD *)v19 + 12) = 1;
    v29 = *((_QWORD *)v17 + 1);
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 34) = 0;
    *((_DWORD *)v19 + 42) = 0;
    *((_DWORD *)v19 + 46) = 0;
    *((_QWORD *)v19 + 13) = v29 + 16;
    *((_DWORD *)v19 + 24) = 4;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 40) = 3;
    *((_DWORD *)v19 + 44) = 3;
    *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*((_QWORD *)v17 + 1), a6, (__int64)v17, v47, 0LL);
    *((_DWORD *)v19 + 48) = 3;
    v30 = **((_QWORD **)v17 + 2);
    *((_DWORD *)v19 + 4) = 11;
    *((_DWORD *)v19 + 8) = 11;
    *((_QWORD *)v19 + 3) = v30;
    *((_QWORD *)v19 + 5) = v18;
    goto LABEL_30;
  }
  if ( v13 == 16 )
  {
    *(_DWORD *)v49 = 1;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    v19[8] = 6;
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v19 + 16) = 2;
    *((_DWORD *)v19 + 20) = 2;
    v19[40] = *((_BYTE *)v17 + 24);
    *((_DWORD *)v19 + 8) = 1;
    v27 = *((_QWORD *)v17 + 1);
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 34) = 0;
    *((_DWORD *)v19 + 46) = 0;
    *((_DWORD *)v19 + 50) = 0;
    *((_QWORD *)v19 + 13) = v27 + 16;
    *((_DWORD *)v19 + 24) = 4;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 44) = 3;
    *((_DWORD *)v19 + 48) = 3;
    *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*((_QWORD *)v17 + 1), a6, (__int64)v17, v47, 0LL);
    *((_DWORD *)v19 + 52) = 3;
    *((_DWORD *)v19 + 36) = 1;
    v19[152] = 1;
    *((_DWORD *)v19 + 6) = _byteswap_ulong(***((_DWORD ***)v17 + 2));
    *((_DWORD *)v19 + 4) = 3;
    *((_DWORD *)v19 + 14) = _byteswap_ulong(*v18);
    *((_DWORD *)v19 + 12) = 3;
  }
  else
  {
    if ( v13 != 18 )
    {
      v40 = (unsigned int *)**((_QWORD **)v17 + 2);
      if ( v13 == 70 )
      {
        *((_DWORD *)v49 + 2) = _byteswap_ulong(*v40);
        *(_DWORD *)v19 = 3;
        *((_DWORD *)v19 + 6) = _byteswap_ulong(*v18);
        *((_DWORD *)v19 + 4) = 3;
      }
      else
      {
        *((_QWORD *)v49 + 1) = v40;
        *(_DWORD *)v19 = 11;
        *((_DWORD *)v19 + 4) = 11;
        *((_QWORD *)v19 + 3) = v18;
      }
      *((_DWORD *)v19 + 8) = 2;
      *((_DWORD *)v19 + 12) = 2;
      *((_WORD *)v19 + 20) = __ROR2__(a5, 8);
      *((_WORD *)v19 + 28) = __ROR2__(a6, 8);
      v41 = *((_QWORD *)v17 + 1) + 16LL;
      *((_DWORD *)v19 + 16) = 4;
      *((_QWORD *)v19 + 9) = v41;
      *((_DWORD *)v19 + 30) = a11;
      *((_DWORD *)v19 + 20) = 3;
      *((_DWORD *)v19 + 22) = 0;
      *((_DWORD *)v19 + 24) = 3;
      *((_DWORD *)v19 + 26) = 0;
      *((_DWORD *)v19 + 28) = 3;
      LOBYTE(v41) = a12[1];
      *((_DWORD *)v19 + 32) = 3;
      *((_DWORD *)v19 + 36) = 3;
      *((_DWORD *)v19 + 38) = 0;
      *((_DWORD *)v19 + 34) = (_BYTE)v41 != 0;
      *((_DWORD *)v19 + 40) = 3;
      *((_DWORD *)v19 + 42) = 0;
      LODWORD(v41) = ***((_DWORD ***)v17 + 1);
      *((_DWORD *)v19 + 44) = 3;
      *((_DWORD *)v19 + 46) = v41;
      goto LABEL_16;
    }
    *(_DWORD *)v49 = 1;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    v19[8] = 6;
    *((_DWORD *)v19 + 16) = 2;
    *((_DWORD *)v19 + 20) = 2;
    v19[40] = *((_BYTE *)v17 + 24);
    *((_DWORD *)v19 + 8) = 1;
    v20 = *((_QWORD *)v17 + 1);
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 34) = 0;
    *((_DWORD *)v19 + 46) = 0;
    *((_DWORD *)v19 + 50) = 0;
    *((_QWORD *)v19 + 13) = v20 + 16;
    *((_DWORD *)v19 + 24) = 4;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 44) = 3;
    *((_DWORD *)v19 + 48) = 3;
    *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*((_QWORD *)v17 + 1), a6, (__int64)v17, v47, 0LL);
    *((_DWORD *)v19 + 52) = 3;
    *((_DWORD *)v19 + 36) = 1;
    v19[152] = 1;
    v21 = **((_QWORD **)v17 + 2);
    *((_DWORD *)v19 + 4) = 11;
    *((_DWORD *)v19 + 12) = 11;
    *((_QWORD *)v19 + 3) = v21;
    *((_QWORD *)v19 + 7) = v18;
  }
  v22 = a12[1];
  *((_DWORD *)v19 + 40) = 3;
  *((_DWORD *)v19 + 56) = 12;
  *((_DWORD *)v19 + 42) = v22 != 0;
  *((_QWORD *)v19 + 29) = &v50;
  *((_DWORD *)v19 + 62) = ***((_DWORD ***)v17 + 1);
  *((_DWORD *)v19 + 60) = 3;
LABEL_16:
  v23 = KfdClassify((unsigned __int16)v13, (__int64)&v48, (__int64)v56, 0LL, 0LL, (__int64)&v53);
  v26 = 0;
  if ( v23 )
  {
    goto LABEL_40;
  }
  if ( (_DWORD)v53 == 4097 )
  {
    goto LABEL_60;
  }
  if ( *((_QWORD *)&v53 + 1) != 1LL )
  {
    goto LABEL_19;
  }
  if ( a12[1] )
  {
    goto LABEL_60;
  }
  if ( v13 <= 0xE )
  {
    if ( v13 == 14 )
    {
      goto LABEL_53;
    }
    if ( !v13 || v13 == 2 || v13 == 4 )
    {
      goto LABEL_60;
    }
    v42 = v13 == 6;
LABEL_52:
    if ( !v42 )
    {
      goto LABEL_53;
    }
LABEL_60:
    a12[3] &= 0xF0u;
    goto LABEL_7;
  }
  if ( v13 != 16 && v13 != 18 )
  {
    if ( v13 == 70 )
    {
      goto LABEL_60;
    }
    v42 = v13 == 71;
    goto LABEL_52;
  }
LABEL_53:
  v15 = WfpCheckIpsecOkOnCalloutMatch(v46, v24, a5, a6, v52, a9, v51, v43, a12);
  if ( v15 )
  {
    goto LABEL_60;
  }
  if ( (unsigned int)CanAbortOffloadProcessing((__int64)a12, 1) )
  {
    goto LABEL_7;
  }
LABEL_19:
  if ( v44 == v26 || (unsigned int)KfdIsLayerEmpty(v45[0]) )
  {
    goto LABEL_7;
  }
  v23 = KfdClassify(v45[0], (__int64)&v48, (__int64)v56, 0LL, 0LL, (__int64)&v53);
  if ( v23 )
  {
LABEL_40:
    v15 = WfpReportSysErrorAsNtStatus(v25, "KfdClassify", v23);
    goto LABEL_6;
  }
  if ( (_DWORD)v53 == 4097 || *((_QWORD *)&v53 + 1) == 1LL )
  {
    a12[3] &= 0xF0u;
    goto LABEL_6;
  }
LABEL_7:
  WfpNamedPoolFree('RSpI', (PVOID *)&v50 + 1);
  *((_QWORD *)&v50 + 1) = 0LL;
  LODWORD(v50) = 0;
  if ( v15 )
  {
    WfpReportError(v15, "WfpIsLayerOffloadPossible");
  }
  return v15;
}
