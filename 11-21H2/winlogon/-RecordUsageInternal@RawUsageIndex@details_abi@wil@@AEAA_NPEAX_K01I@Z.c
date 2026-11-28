/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140017400
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x140017B04 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x140017C00 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x14006164C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcmp_0 @ 0x140040632 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1400606D8 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140061264 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1400620A8 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  __int64 v6; // rbx
  void *v8; // r9
  unsigned __int8 *v10; // rbx
  unsigned int v11; // r14d
  unsigned __int8 *v12; // r13
  unsigned __int64 v13; // r15
  unsigned __int8 *v14; // rdi
  unsigned __int16 v15; // ax
  int v16; // ecx
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int16 v20; // r9
  unsigned __int16 v21; // di
  char v22; // r10
  unsigned __int16 v23; // cx
  unsigned __int8 *v24; // r13
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rdx
  unsigned __int8 *v28; // r11
  unsigned __int64 v29; // r12
  unsigned __int8 *v30; // r15
  unsigned __int8 *v31; // rbx
  char *v32; // r14
  unsigned __int64 v33; // r14
  void *v34; // r12
  int v35; // eax
  int v36; // ecx
  unsigned __int8 *v37; // rbx
  unsigned __int64 v38; // rdi
  int v39; // r15d
  char v40; // al
  unsigned __int64 v42; // r10
  char v43; // r15
  __int64 v44; // r8
  unsigned int v45; // edx
  char v46; // cl
  __int64 v47; // rax
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rdi
  __int16 v52; // cx
  unsigned int *p_Source; // r8
  rsize_t v54; // r9
  unsigned __int64 v55; // rdi
  unsigned __int8 *v56; // r14
  unsigned int *v57; // r8
  rsize_t v58; // r9
  unsigned int v59; // edi
  bool v60; // zf
  unsigned int v61; // ebx
  void *v62; // rdi
  unsigned __int8 *v63; // r8
  unsigned __int8 *v64; // r14
  unsigned int *v65; // r8
  rsize_t v66; // r9
  __int16 Source; // [rsp+20h] [rbp-B9h] BYREF
  unsigned __int8 *v68; // [rsp+28h] [rbp-B1h] BYREF
  unsigned __int16 v69; // [rsp+30h] [rbp-A9h] BYREF
  char v70; // [rsp+32h] [rbp-A7h]
  unsigned int v71; // [rsp+34h] [rbp-A5h] BYREF
  unsigned __int16 v72; // [rsp+38h] [rbp-A1h] BYREF
  void *v73[2]; // [rsp+40h] [rbp-99h]
  unsigned __int16 v74[2]; // [rsp+50h] [rbp-89h] BYREF
  __int16 v75; // [rsp+54h] [rbp-85h] BYREF
  unsigned __int16 v76; // [rsp+58h] [rbp-81h] BYREF
  char v77; // [rsp+5Ah] [rbp-7Fh]
  int v78; // [rsp+5Ch] [rbp-7Dh] BYREF
  unsigned __int16 v79; // [rsp+60h] [rbp-79h] BYREF
  __int128 v80; // [rsp+68h] [rbp-71h]
  unsigned __int16 v81; // [rsp+78h] [rbp-61h]
  char v82; // [rsp+7Ah] [rbp-5Fh]
  int v83; // [rsp+7Ch] [rbp-5Dh] BYREF
  unsigned __int16 v84; // [rsp+80h] [rbp-59h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-51h]
  __int16 v86; // [rsp+98h] [rbp-41h]
  char v87; // [rsp+9Ah] [rbp-3Fh]
  unsigned int v88; // [rsp+9Ch] [rbp-3Dh] BYREF
  unsigned __int16 v89; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-31h]
  void *v91; // [rsp+B0h] [rbp-29h]
  char *v92; // [rsp+B8h] [rbp-21h]
  unsigned __int8 *v93; // [rsp+C0h] [rbp-19h]
  __int16 v94; // [rsp+C8h] [rbp-11h] BYREF
  char v95; // [rsp+CAh] [rbp-Fh]
  int v96; // [rsp+CCh] [rbp-Dh]
  __int16 v97; // [rsp+D0h] [rbp-9h]
  __int128 v98; // [rsp+D8h] [rbp-1h]
  unsigned __int16 Destination; // [rsp+130h] [rbp+57h] BYREF
  void *Buf1; // [rsp+138h] [rbp+5Fh]
  void *v101; // [rsp+148h] [rbp+6Fh]

  v101 = a4;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  v8 = a2;
  if ( !v6 )
    return 0;
  v10 = (unsigned __int8 *)(v6 + 10);
  v69 = *((_WORD *)this + 1);
  v70 = *((_BYTE *)this + 4);
  v11 = 0;
  v71 = 0;
  v72 = 0;
  *(_OWORD *)v73 = 0LL;
  while ( 1 )
  {
    v12 = v10;
    v13 = *((_QWORD *)this + 4);
    v14 = v10;
    if ( v70 == 1 )
    {
      v14 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v13 )
        goto LABEL_90;
      v73[0] = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      v11 = Destination;
      v71 = Destination;
LABEL_6:
      v8 = Buf1;
      goto LABEL_7;
    }
    if ( v70 == 2 )
    {
      v14 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v13 )
        goto LABEL_90;
      v73[0] = v10;
      memcpy_s(&v71, 4uLL, v10, 4uLL);
      v11 = v71;
      goto LABEL_6;
    }
LABEL_7:
    v15 = v69;
    v72 = v69;
    if ( !v69 )
    {
      if ( (unsigned __int64)(v14 + 2) > v13 )
      {
LABEL_90:
        *((_QWORD *)this + 4) = v10;
LABEL_85:
        v42 = 0LL;
        v71 = 1;
        v72 = a3;
        v73[0] = 0LL;
        v73[1] = v8;
        if ( v69 )
          v44 = v69;
        else
          v44 = (unsigned __int16)a3 + 2LL;
        if ( v70 == 1 )
        {
          v44 += 2LL;
        }
        else if ( v70 == 2 )
        {
          v44 += 4LL;
        }
        LOWORD(v33) = Size;
        v43 = 0;
        goto LABEL_57;
      }
      memcpy_s(&v72, 2uLL, v14, 2uLL);
      v15 = v72;
      v14 += 2;
      v11 = v71;
      v8 = Buf1;
    }
    if ( (unsigned __int64)&v14[v15] > v13 )
      goto LABEL_90;
    v73[1] = v14;
    v10 = &v14[v15];
    if ( a3 == v15 )
      v16 = memcmp_0(v8, v14, a3);
    else
      v16 = a3 - v15;
    if ( v16 < 0 )
    {
      v8 = Buf1;
      v10 = v12;
      goto LABEL_85;
    }
    v17 = *((_QWORD *)this + 2);
    if ( !v16 )
      break;
    v68 = v10;
    if ( v17 )
    {
      v18 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v17 == 4 )
        v19 = v18 >> 2;
      else
        v19 = v18 / v17;
      if ( v11 > v19 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v69, v19);
        v17 = *((_QWORD *)this + 2);
        v11 = v71;
      }
      v10 += v17 * v11;
    }
    else
    {
      v94 = *((_WORD *)this + 3);
      v95 = *((_BYTE *)this + 8);
      v96 = 0;
      v59 = 0;
      v97 = 0;
      v98 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v94,
                  &v68,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v59;
        }
        while ( v59 < v71 );
        v10 = v68;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v69, v59);
      v11 = v71;
    }
    v8 = Buf1;
  }
  v20 = *((_WORD *)this + 3);
  v21 = 0;
  v22 = *((_BYTE *)this + 8);
  v23 = 0;
  v79 = 0;
  v76 = v20;
  v24 = v10;
  v77 = v22;
  v78 = 0;
  v80 = 0LL;
  if ( !v17 )
  {
    v42 = 0LL;
    v60 = v11 == 0;
    v61 = 0;
    v33 = Size;
    if ( !v60 )
    {
      v62 = v101;
      v39 = -1;
      while ( 1 )
      {
        v63 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v68 = v24;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v76, &v68, v63) )
          break;
        v39 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v76, v62, v33);
        if ( v39 <= 0 )
          goto LABEL_47;
        v24 = v68;
        if ( ++v61 >= v71 )
          goto LABEL_54;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v69, v61);
      goto LABEL_47;
    }
    goto LABEL_55;
  }
  v25 = *((_QWORD *)this + 4) - (_QWORD)v10;
  if ( v17 == 4 )
    v26 = v25 >> 2;
  else
    v26 = v25 / v17;
  if ( v11 > v26 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v69, v26);
    v17 = *((_QWORD *)this + 2);
    v20 = *((_WORD *)this + 3);
    v22 = *((_BYTE *)this + 8);
    v23 = v79;
    v11 = v71;
  }
  v27 = v11;
  *(_OWORD *)Buf2 = 0LL;
  v68 = (unsigned __int8 *)v11;
  v28 = &v10[v11 * v17];
  v81 = v20;
  v93 = v28;
  v82 = v22;
  v83 = 0;
  v84 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      v29 = *((_QWORD *)this + 4);
      v30 = (unsigned __int8 *)(v27 >> 1);
      v31 = &v24[(v27 >> 1) * *((_QWORD *)this + 2)];
      v32 = (char *)v31;
      if ( v82 == 1 )
      {
        v32 = (char *)(v31 + 2);
        if ( (unsigned __int64)(v31 + 2) > v29 )
          goto LABEL_31;
        Buf2[0] = &v24[(v27 >> 1) * *((_QWORD *)this + 2)];
        memcpy_s(&Destination, 2uLL, v31, 2uLL);
        v83 = Destination;
      }
      else
      {
        if ( v82 != 2 )
          goto LABEL_28;
        v32 = (char *)(v31 + 4);
        if ( (unsigned __int64)(v31 + 4) > v29 )
          goto LABEL_31;
        Buf2[0] = &v24[(v27 >> 1) * *((_QWORD *)this + 2)];
        memcpy_s(&v83, 4uLL, v31, 4uLL);
      }
      v27 = (unsigned __int64)v68;
LABEL_28:
      v21 = v81;
      v84 = v81;
      if ( v81 )
        goto LABEL_29;
      v92 = v32 + 2;
      if ( (unsigned __int64)(v32 + 2) <= v29 )
      {
        memcpy_s(&v84, 2uLL, v32, 2uLL);
        v27 = (unsigned __int64)v68;
        v32 = v92;
        v21 = v84;
LABEL_29:
        if ( (unsigned __int64)&v32[v21] <= v29 )
        {
          Buf2[1] = v32;
          v31 = (unsigned __int8 *)&v32[v21];
        }
      }
LABEL_31:
      v33 = Size;
      v34 = v101;
      if ( Size == v21 )
      {
        v35 = memcmp_0(v101, Buf2[1], Size);
        v27 = (unsigned __int64)v68;
        v36 = v35;
      }
      else
      {
        v36 = Size - v21;
      }
      if ( v36 > 0 )
        v27 += -1LL - (_QWORD)v30;
      else
        v27 = (unsigned __int64)v30;
      v68 = (unsigned __int8 *)v27;
      if ( v36 <= 0 )
        v31 = v24;
      v24 = v31;
      if ( !v27 )
      {
        v23 = v79;
        v28 = v93;
        goto LABEL_39;
      }
    }
  }
  v33 = Size;
  v34 = v101;
LABEL_39:
  if ( v24 >= v28 )
    goto LABEL_54;
  v37 = v24;
  v38 = *((_QWORD *)this + 4);
  if ( v77 == 1 )
  {
    v37 = v24 + 2;
    if ( (unsigned __int64)(v24 + 2) <= v38 )
    {
      *(_QWORD *)&v80 = v24;
      memcpy_s(v74, 2uLL, v24, 2uLL);
      v78 = v74[0];
      goto LABEL_42;
    }
    goto LABEL_120;
  }
  if ( v77 != 2 )
    goto LABEL_42;
  v37 = v24 + 4;
  if ( (unsigned __int64)(v24 + 4) > v38 )
    goto LABEL_120;
  *(_QWORD *)&v80 = v24;
  memcpy_s(&v78, 4uLL, v24, 4uLL);
LABEL_42:
  v23 = v76;
  v79 = v76;
  if ( !v76 )
  {
    if ( (unsigned __int64)(v37 + 2) <= v38 )
    {
      memcpy_s(&v79, 2uLL, v37, 2uLL);
      v23 = v79;
      v37 += 2;
      goto LABEL_43;
    }
    goto LABEL_120;
  }
LABEL_43:
  if ( (unsigned __int64)&v37[v23] > v38 )
  {
LABEL_120:
    v37 = (unsigned __int8 *)*((_QWORD *)&v80 + 1);
    goto LABEL_45;
  }
  *((_QWORD *)&v80 + 1) = v37;
LABEL_45:
  if ( v33 == v23 )
    v39 = memcmp_0(v34, v37, v33);
  else
    v39 = v33 - v23;
LABEL_47:
  if ( !v39 )
  {
    if ( v77 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v76, a6 + v78);
    }
    else if ( !*((_BYTE *)this + 56) )
    {
      v40 = 0;
      goto LABEL_51;
    }
    v40 = 1;
LABEL_51:
    *((_BYTE *)this + 56) = v40;
    return 1;
  }
LABEL_54:
  v42 = 0LL;
LABEL_55:
  v10 = v24;
  if ( !v24 )
    return 1;
  v43 = 1;
  v44 = 0LL;
LABEL_57:
  v45 = *((unsigned __int16 *)this + 3);
  v46 = *((_BYTE *)this + 8);
  v88 = a6;
  v91 = v101;
  v86 = v45;
  v87 = v46;
  v89 = v33;
  v90 = 0LL;
  if ( (_WORD)v45 )
    v47 = v45;
  else
    v47 = (unsigned __int16)v33 + 2LL;
  if ( v46 == 1 )
  {
    v47 += 2LL;
  }
  else if ( v46 == 2 )
  {
    v47 += 4LL;
  }
  v48 = *((_QWORD *)this + 4);
  v49 = v47 + v44;
  v50 = *((_QWORD *)this + 5);
  if ( v48 < v50 )
    v42 = v50 - v48;
  if ( v42 >= v49 )
  {
    memmove_s(&v10[v49], v50 - v49 - (_QWORD)v10, v10, v48 - (_QWORD)v10);
    v51 = *((_QWORD *)this + 4) + v49;
    *((_QWORD *)this + 4) = v51;
    if ( v43 )
    {
      if ( v70 )
      {
        v52 = v71 + 1;
        if ( v71 != v71 + 1 )
        {
          ++v71;
          if ( v70 == 1 )
          {
            Source = v52;
            p_Source = (unsigned int *)&Source;
            v54 = 2LL;
            goto LABEL_70;
          }
          if ( v70 == 2 )
          {
            v54 = 4LL;
            p_Source = &v71;
LABEL_70:
            memcpy_s(v73[0], v54, p_Source, v54);
          }
        }
      }
      goto LABEL_71;
    }
    v56 = v10;
    if ( v70 == 1 )
    {
      v56 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v51 )
        goto LABEL_71;
      v57 = (unsigned int *)&Source;
      Source = v71;
      v58 = 2LL;
      goto LABEL_80;
    }
    if ( v70 == 2 )
    {
      v56 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v51 )
        goto LABEL_71;
      v58 = 4LL;
      v57 = &v71;
LABEL_80:
      memcpy_s(v10, v58, v57, v58);
    }
    if ( !v69 )
    {
      if ( (unsigned __int64)(v56 + 2) > v51 )
        goto LABEL_71;
      memcpy_s(v56, v51 - (_QWORD)v56, &v72, 2uLL);
      v56 += 2;
    }
    if ( (unsigned __int64)&v56[v72] <= v51 )
    {
      memcpy_s(v56, v51 - (_QWORD)v56, v73[1], v72);
      v10 = &v56[v72];
    }
LABEL_71:
    v55 = *((_QWORD *)this + 4);
    if ( v87 == 1 )
    {
      v64 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) <= v55 )
      {
        v65 = (unsigned int *)&v75;
        v75 = v88;
        v66 = 2LL;
LABEL_147:
        memcpy_s(v10, v66, v65, v66);
        v10 = v64;
LABEL_73:
        if ( !v86 )
        {
          if ( (unsigned __int64)(v10 + 2) > v55 )
            goto LABEL_76;
          memcpy_s(v10, v55 - (_QWORD)v10, &v89, 2uLL);
          v10 += 2;
        }
        if ( (unsigned __int64)&v10[v89] <= v55 )
          memcpy_s(v10, v55 - (_QWORD)v10, v91, v89);
      }
    }
    else
    {
      if ( v87 != 2 )
        goto LABEL_73;
      v64 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) <= v55 )
      {
        v66 = 4LL;
        v65 = &v88;
        goto LABEL_147;
      }
    }
LABEL_76:
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
