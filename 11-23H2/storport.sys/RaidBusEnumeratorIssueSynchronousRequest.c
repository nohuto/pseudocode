/*
 * XREFs of RaidBusEnumeratorIssueSynchronousRequest
 * Callers:
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorIssueReportLuns
 * Callees:
 *     GetSrbScsiData
 *     memset_0
 *     RaidBuildScsiIrp
 *     RaSendIrpSynchronous
 *     WPP_SF_qdddD
 *     WPP_SF_qdddDDs
 */

__int64 __fastcall RaidBusEnumeratorIssueSynchronousRequest(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  char v7; // si
  char v8; // r14
  __int64 *v9; // r10
  unsigned __int8 v10; // r15
  unsigned __int8 v11; // r12
  unsigned __int8 v12; // r13
  __int64 v13; // r9
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int64 v25; // rax
  char *SrbScsiData; // rax
  __int64 v27; // xmm0_8
  __int128 v28; // xmm1
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm4
  __int128 v32; // xmm5
  char v33; // al
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int64 v44; // rax
  __int64 result; // rax
  int v46; // eax
  int v47; // ebx
  unsigned __int8 v48; // cl
  _BYTE *v49; // r9
  int v50; // edx
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  int Status; // edx
  int v54; // ebx
  _BYTE *v56; // rcx
  _BYTE *v57; // rax
  char v58; // r14
  const char *v59; // r10
  __int64 v60; // [rsp+20h] [rbp-E0h]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+30h] [rbp-D0h]
  __int64 v63; // [rsp+38h] [rbp-C8h]
  PIRP Irp; // [rsp+50h] [rbp-B0h]
  _BYTE *v65; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+60h] [rbp-A0h]
  __int64 v67; // [rsp+68h] [rbp-98h]
  __int128 v68; // [rsp+70h] [rbp-90h]
  __int128 v69; // [rsp+80h] [rbp-80h]
  __int128 v70; // [rsp+90h] [rbp-70h]
  __int128 v71; // [rsp+A0h] [rbp-60h]
  __int128 v72; // [rsp+B0h] [rbp-50h]
  __int128 v73; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v74; // [rsp+D0h] [rbp-30h]
  __int128 v75; // [rsp+E0h] [rbp-20h]
  __int128 v76; // [rsp+F0h] [rbp-10h]
  __int128 v77; // [rsp+100h] [rbp+0h]
  __int64 v78; // [rsp+110h] [rbp+10h]
  __int128 v79; // [rsp+120h] [rbp+20h]
  __int128 v80; // [rsp+130h] [rbp+30h]
  __int128 v81; // [rsp+140h] [rbp+40h]
  __int128 v82; // [rsp+150h] [rbp+50h]
  __int128 v83; // [rsp+160h] [rbp+60h]
  __int128 v84; // [rsp+170h] [rbp+70h]
  __int128 v85; // [rsp+180h] [rbp+80h]
  __int128 v86; // [rsp+190h] [rbp+90h]
  __int128 v87; // [rsp+1A0h] [rbp+A0h]
  __int128 v88; // [rsp+1B0h] [rbp+B0h]
  __int128 v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1D0h] [rbp+D0h]
  char v92; // [rsp+238h] [rbp+138h]
  int v94; // [rsp+248h] [rbp+148h]

  v5 = *(_QWORD *)(a2 + 8);
  v65 = 0LL;
  v94 = 2;
  a5 = 0;
  v7 = 0;
  v8 = 0;
  memset_0(&v73, 0, 0x58uLL);
  v9 = a3;
  v10 = 0;
  v11 = 0;
  v92 = 0;
  v12 = 0;
  v67 = v5;
  v13 = *a3;
  Irp = (PIRP)*a3;
  if ( *(_BYTE *)(a4 + 2) != 40 )
  {
    v32 = *(_OWORD *)a4;
    v10 = *(_BYTE *)(a4 + 5);
    v31 = *(_OWORD *)(a4 + 16);
    v11 = *(_BYTE *)(a4 + 6);
    v30 = *(_OWORD *)(a4 + 32);
    v12 = *(_BYTE *)(a4 + 7);
    v29 = *(_OWORD *)(a4 + 48);
    v33 = *(_BYTE *)(a4 + 72);
    v28 = *(_OWORD *)(a4 + 64);
    v27 = *(_QWORD *)(a4 + 80);
    v72 = *(_OWORD *)a4;
    v71 = v31;
    v70 = v30;
    v69 = v29;
    v68 = v28;
    v66 = v27;
    goto LABEL_6;
  }
  v14 = *(_QWORD *)(a4 + 176);
  v15 = *(_OWORD *)(a4 + 16);
  v79 = *(_OWORD *)a4;
  v16 = *(_OWORD *)(a4 + 32);
  v80 = v15;
  v17 = *(_OWORD *)(a4 + 48);
  v81 = v16;
  v18 = *(_OWORD *)(a4 + 64);
  v82 = v17;
  v19 = *(_OWORD *)(a4 + 80);
  v83 = v18;
  v20 = *(_OWORD *)(a4 + 96);
  v84 = v19;
  v21 = *(_OWORD *)(a4 + 112);
  v85 = v20;
  v22 = *(_OWORD *)(a4 + 128);
  v86 = v21;
  v23 = *(_OWORD *)(a4 + 144);
  v87 = v22;
  v24 = *(_OWORD *)(a4 + 160);
  v88 = v23;
  v89 = v24;
  v90 = v14;
  v25 = a4 + *(unsigned int *)(a4 + 52);
  if ( *(_WORD *)v25 == 1 )
  {
    v10 = *(_BYTE *)(v25 + 8);
    v11 = *(_BYTE *)(v25 + 9);
    v12 = *(_BYTE *)(v25 + 10);
  }
  SrbScsiData = (char *)GetSrbScsiData(a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  v27 = v78;
  v28 = v77;
  v29 = v76;
  v30 = v75;
  v31 = v74;
  v32 = v73;
  v13 = (__int64)Irp;
  v9 = a3;
  v66 = v78;
  v68 = v77;
  v69 = v76;
  v70 = v75;
  v71 = v74;
  v72 = v73;
  if ( SrbScsiData )
  {
    v33 = *SrbScsiData;
LABEL_6:
    v92 = v33;
    goto LABEL_7;
  }
  while ( 1 )
  {
LABEL_7:
    if ( *(_BYTE *)(a4 + 2) == 40 )
    {
      v34 = v80;
      *(_OWORD *)a4 = v79;
      v35 = v81;
      *(_OWORD *)(a4 + 16) = v34;
      v36 = v82;
      *(_OWORD *)(a4 + 32) = v35;
      v37 = v83;
      *(_OWORD *)(a4 + 48) = v36;
      v38 = v84;
      *(_OWORD *)(a4 + 64) = v37;
      v39 = v85;
      *(_OWORD *)(a4 + 80) = v38;
      v40 = v86;
      *(_OWORD *)(a4 + 96) = v39;
      v41 = v87;
      *(_OWORD *)(a4 + 112) = v40;
      v42 = v88;
      *(_OWORD *)(a4 + 128) = v41;
      v43 = v89;
      v44 = v90;
      *(_OWORD *)(a4 + 144) = v42;
      *(_OWORD *)(a4 + 160) = v43;
      *(_QWORD *)(a4 + 176) = v44;
    }
    else
    {
      *(_OWORD *)a4 = v32;
      *(_OWORD *)(a4 + 16) = v31;
      *(_OWORD *)(a4 + 32) = v30;
      *(_OWORD *)(a4 + 48) = v29;
      *(_OWORD *)(a4 + 64) = v28;
      *(_QWORD *)(a4 + 80) = v27;
    }
    result = RaidBuildScsiIrp(v13, (_MDL *)v9[1], a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v46 = *(_DWORD *)(v5 + 1320);
    if ( *(_BYTE *)(a4 + 2) == 40 )
    {
      *(_DWORD *)(a4 + 40) = v46;
    }
    else
    {
      *(_DWORD *)(a4 + 20) = v46;
    }
    v47 = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(v5 + 8), Irp);
    if ( v47 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(v63) = v47;
        LODWORD(v62) = v12;
        LODWORD(v61) = v11;
        LODWORD(v60) = v10;
        WPP_SF_qdddD(WPP_GLOBAL_Control->Logger, v11, v10, *a1, v60, v61, v62, v63);
      }
      return (unsigned int)v47;
    }
    if ( *(_BYTE *)(a4 + 2) == 40 )
    {
      GetSrbScsiData(a4, 0LL, 0LL, 0LL, &v65, &a5);
      v48 = a5;
      v49 = v65;
    }
    else
    {
      v49 = *(_BYTE **)(a4 + 32);
      v48 = *(_BYTE *)(a4 + 11);
      v65 = v49;
      a5 = v48;
    }
    v50 = *(unsigned __int8 *)(a4 + 3);
    if ( (v50 & 0x80u) != 0 )
    {
      if ( v49 )
      {
        v7 = 0;
        if ( v48 )
        {
          v56 = &v49[v48];
          v57 = v49 + 8;
          if ( (unsigned __int8)((*v49 & 0x7F) - 114) <= 1u )
          {
            if ( v57 > v56 )
            {
              goto LABEL_16;
            }
            v58 = v49[1];
          }
          else
          {
            if ( v57 > v56 )
            {
              goto LABEL_16;
            }
            v58 = v49[2];
          }
          v7 = 1;
          v8 = v58 & 0xF;
        }
      }
    }
LABEL_16:
    v51 = v50 & 0xFFFFFF3F;
    if ( (unsigned int)v51 <= 0x21 && (v52 = 0x300000580LL, _bittest64(&v52, v51)) || v7 && v8 == 5 )
    {
      Status = -1073741810;
LABEL_28:
      v13 = (__int64)Irp;
      goto LABEL_22;
    }
    v13 = (__int64)Irp;
    if ( (_BYTE)v50 != 18 )
    {
      Status = Irp->IoStatus.Status;
      v54 = Status;
      if ( Status >= 0
        || Status == -1073741808
        || Status == -1073741810
        || WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_22;
      }
      v59 = "retried";
      if ( !v94 )
      {
        v59 = "not retried";
      }
      WPP_SF_qdddDDs(WPP_GLOBAL_Control->Logger, v12, v11, *a1, v10, v11, v12, v92, *(_BYTE *)(a4 + 3), (__int64)v59);
      Status = v54;
      goto LABEL_28;
    }
    Status = 0;
    *(_BYTE *)(a4 + 3) = 1;
LABEL_22:
    if ( v94-- )
    {
      if ( Status < 0 )
      {
        v27 = v66;
        v5 = v67;
        v9 = a3;
        v28 = v68;
        v29 = v69;
        v30 = v70;
        v31 = v71;
        v32 = v72;
        if ( Status != -1073741810 )
        {
          continue;
        }
      }
    }
    return (unsigned int)Status;
  }
}
