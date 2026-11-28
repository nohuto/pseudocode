/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AA40
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C009B53C (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C016C700 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleClassify @ 0x1C0056424 (WfpAleClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0056508 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C016A934 (WPP_SF_S.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        int a12,
        _BYTE *a13,
        __int64 a14)
{
  __int64 v14; // r15
  _BYTE *v15; // r12
  __int64 v17; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // edx
  __int64 v37; // r8
  __int64 v38; // rcx
  bool v39; // zf
  int v40; // eax
  __int64 v41; // rcx
  int v42; // edx
  __int64 v43; // r8
  int v44; // eax
  int v45; // ecx
  int v46; // eax
  __int64 inserted; // rax
  __int64 v48; // rcx
  __int64 v49; // rbx
  unsigned int v50; // eax
  __int64 v52; // rdx
  int v53; // ecx
  int v54; // eax
  __int64 v55; // rcx
  _DWORD v56[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+38h] [rbp-C8h]
  _DWORD v58[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+48h] [rbp-B8h]
  __int64 v60; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v61; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v62[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v63; // [rsp+64h] [rbp-9Ch]
  _OWORD *v64; // [rsp+68h] [rbp-98h]
  __int128 v65; // [rsp+70h] [rbp-90h] BYREF
  __int128 v66; // [rsp+80h] [rbp-80h] BYREF
  __int64 v67; // [rsp+90h] [rbp-70h]
  _OWORD v68[41]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v69[18]; // [rsp+330h] [rbp+230h] BYREF

  v14 = a10;
  v15 = a13;
  v17 = a14;
  v56[1] = 0;
  v58[1] = 0;
  v62[1] = 0;
  v67 = 0LL;
  v60 = 0LL;
  LODWORD(v61) = 0;
  v66 = 0LL;
  v65 = 0LL;
  memset(v68, 0, sizeof(v68));
  memset(v69, 0, sizeof(v69));
  v21 = *(_QWORD *)(a1 + 488);
  v22 = *(_QWORD *)(a1 + 480);
  v63 = *a3;
  v64 = v69;
  v62[0] = a2;
  v57 = *(_QWORD *)(v22 + 16);
  v56[0] = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v69[v23]) = 12;
  *((_QWORD *)&v69[v23] + 1) = v56;
  v59 = v21 + 208;
  v58[0] = *(_DWORD *)(v21 + 72);
  v24 = a3[2];
  LODWORD(v69[v24]) = 16;
  *((_QWORD *)&v69[v24] + 1) = v58;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 264) )
    v25 = *(void **)(v21 + 264);
  v26 = a3[14];
  LODWORD(v69[v26]) = 13;
  *((_QWORD *)&v69[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 144);
  if ( !v27 || (v49 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v65)) == 0 )
  {
    v28 = a3[12];
    v29 = 2LL * a3[15];
    *((_DWORD *)v69 + 2 * v29) = 12;
    *((_QWORD *)v69 + v29 + 1) = &v65;
    LOBYTE(v29) = *(_BYTE *)(a1 + 40);
    v30 = a3[6];
    LODWORD(v69[v30]) = 1;
    BYTE8(v69[v30]) = v29;
    v69[a3[3]] = *a5;
    v31 = a3[4];
    LODWORD(v69[v31]) = 1;
    BYTE8(v69[v31]) = a6;
    v32 = 2LL * a3[8];
    *((_DWORD *)v69 + 2 * v32) = 4;
    *((_QWORD *)v69 + v32 + 1) = &a7;
    LODWORD(v32) = a8;
    v33 = a3[9];
    LODWORD(v69[v33]) = 3;
    DWORD2(v69[v33]) = v32;
    LODWORD(v32) = a9;
    v34 = a3[10];
    LODWORD(v69[v34]) = 3;
    DWORD2(v69[v34]) = v32;
    if ( a4 )
    {
      v52 = *(_QWORD *)(a4 + 8);
      v53 = 0;
      LODWORD(v69[(unsigned int)v28]) = 3;
      if ( *(_DWORD *)(*(_QWORD *)(v52 + 48) + 20LL) != 131 )
        v53 = *(_DWORD *)(v52 + 56);
      DWORD2(v69[v28]) = v53;
    }
    else
    {
      LODWORD(v69[(unsigned int)v28]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v54 = *(_DWORD *)(a1 + 508);
      v55 = a3[13];
      LODWORD(v69[v55]) = 3;
      DWORD2(v69[v55]) = v54;
    }
    v35 = *(_DWORD *)(a1 + 612);
    v36 = v68[0];
    v37 = a3[11];
    v38 = a3[16];
    v39 = *(_DWORD *)(a1 + 680) == 1;
    *(_QWORD *)&v66 = a1;
    BYTE8(v66) = 1;
    LODWORD(v69[v38]) = 3;
    DWORD2(v69[v38]) = v35;
    v40 = DWORD1(v68[0]);
    if ( v39 )
      v40 = 0x80000;
    v41 = *(_QWORD *)(a1 + 480);
    DWORD1(v68[0]) = v40;
    v42 = v36 | 0x80;
    v43 = v37;
    *((_QWORD *)&v68[0] + 1) = &v66;
    LODWORD(v68[0]) = v42 | 0x20;
    *(_QWORD *)&v68[4] = *(_QWORD *)(v41 + 32);
    *((_QWORD *)&v68[6] + 1) = v14;
    LODWORD(v68[0]) = v42 | 0x4020;
    v61 = *(_QWORD *)(v41 + 16);
    v44 = *(unsigned __int16 *)(v41 + 10);
    v45 = 0;
    LODWORD(v60) = v44;
    LODWORD(v69[v43]) = 3;
    if ( a1 != -168 )
    {
      v45 = 2 * (*(_DWORD *)(a1 + 200) & 1);
      if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
        v45 |= 0x10000u;
    }
    v46 = v45 | 4;
    if ( !a11 )
      v46 = v45;
    DWORD2(v69[v43]) = v46 | 0x10;
    *(_QWORD *)&v68[3] = &v60;
    LODWORD(v68[0]) = v42 | 0x4038;
    *((_QWORD *)&v68[3] + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v68[0]) = v42 | 0xC038;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v48 = *(_QWORD *)(a1 + 488);
    LODWORD(v68[0]) |= 0x800u;
    *(_QWORD *)&v68[7] = inserted;
    LODWORD(v68[5]) = *(_DWORD *)(a1 + 612);
    LOBYTE(v68[37]) = *(_BYTE *)(v48 + 152);
    *(_OWORD *)((char *)&v68[37] + 8) = *(_OWORD *)(v48 + 160);
    *((_QWORD *)&v68[38] + 1) = *(_QWORD *)(v48 + 176);
    v68[40] = *(_OWORD *)(v48 + 192);
    v49 = WfpAleClassify(v62, (__int64)v68, 0LL, 0, v15, v17);
    v50 = 4;
    if ( *(_WORD *)(a1 + 60) != 2 )
      v50 = 8;
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), v50);
    if ( !v49 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16LL,
          &WPP_5318584f7dab38a761c4ceb9c2b6dfa7_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL));
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10u);
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v65);
  if ( v49 )
    WfpReportError(v49, "WfpAlepAuthorizeOrClassifyRaw");
  return v49;
}
