/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callers:
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     memcmp_0
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v10; // rdi
  unsigned int v11; // r15d
  unsigned __int8 *v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int16 v14; // ax
  int v15; // ecx
  unsigned __int64 v16; // r8
  unsigned __int16 v17; // cx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r9
  unsigned __int16 v20; // ax
  __int64 v21; // r8
  unsigned __int16 v22; // si
  unsigned __int8 *v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r12
  unsigned __int8 *v26; // r15
  unsigned __int8 *v27; // rbx
  char *v28; // r13
  size_t v29; // r12
  void *v30; // r13
  int v31; // eax
  int v32; // ecx
  unsigned __int8 *v33; // rbx
  unsigned __int64 v34; // rsi
  int v35; // r15d
  char *v36; // r14
  char v37; // al
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  char v41; // r15
  __int64 v42; // rcx
  unsigned int v43; // r8d
  char v44; // dl
  __int64 v45; // rax
  unsigned __int64 v46; // r9
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rsi
  unsigned __int8 *v51; // rbx
  unsigned int *v52; // r8
  rsize_t v53; // r9
  unsigned __int64 v54; // rbx
  __int16 v55; // cx
  unsigned int *p_Source; // r8
  rsize_t v57; // r9
  unsigned int v58; // ebx
  int v59; // ebx
  void *v60; // rsi
  unsigned __int8 *v61; // r8
  unsigned __int8 *v62; // rsi
  unsigned int *v63; // r8
  rsize_t v64; // r9
  __int16 Source; // [rsp+20h] [rbp-B9h] BYREF
  unsigned __int8 *v66; // [rsp+28h] [rbp-B1h] BYREF
  unsigned __int16 v67; // [rsp+30h] [rbp-A9h] BYREF
  char v68; // [rsp+32h] [rbp-A7h]
  unsigned int v69; // [rsp+34h] [rbp-A5h] BYREF
  unsigned __int16 v70; // [rsp+38h] [rbp-A1h] BYREF
  void *v71[2]; // [rsp+40h] [rbp-99h]
  unsigned __int16 v72[2]; // [rsp+50h] [rbp-89h] BYREF
  __int16 v73; // [rsp+54h] [rbp-85h] BYREF
  const void *v74; // [rsp+58h] [rbp-81h] BYREF
  unsigned __int16 v75; // [rsp+60h] [rbp-79h] BYREF
  __int128 v76; // [rsp+68h] [rbp-71h]
  unsigned __int16 v77; // [rsp+78h] [rbp-61h]
  char v78; // [rsp+7Ah] [rbp-5Fh]
  int v79; // [rsp+7Ch] [rbp-5Dh] BYREF
  unsigned __int16 v80; // [rsp+80h] [rbp-59h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-51h]
  __int16 v82; // [rsp+98h] [rbp-41h]
  char v83; // [rsp+9Ah] [rbp-3Fh]
  unsigned int v84; // [rsp+9Ch] [rbp-3Dh] BYREF
  unsigned __int16 v85; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-31h]
  void *v87; // [rsp+B0h] [rbp-29h]
  char *v88; // [rsp+B8h] [rbp-21h]
  unsigned __int8 *v89; // [rsp+C0h] [rbp-19h]
  __int16 v90; // [rsp+C8h] [rbp-11h] BYREF
  char v91; // [rsp+CAh] [rbp-Fh]
  int v92; // [rsp+CCh] [rbp-Dh]
  __int16 v93; // [rsp+D0h] [rbp-9h]
  __int128 v94; // [rsp+D8h] [rbp-1h]
  unsigned __int16 Destination; // [rsp+130h] [rbp+57h] BYREF
  void *Buf1; // [rsp+148h] [rbp+6Fh]

  Buf1 = a4;
  v6 = *((_QWORD *)this + 3);
  if ( !v6 )
  {
    return 0;
  }
  v10 = (unsigned __int8 *)(v6 + 10);
  v67 = *((_WORD *)this + 1);
  v68 = *((_BYTE *)this + 4);
  v11 = 0;
  v69 = 0;
  v70 = 0;
  *(_OWORD *)v71 = 0LL;
  while ( 1 )
  {
    v12 = v10;
    v13 = *((_QWORD *)this + 4);
    v66 = v10;
    if ( v68 == 1 )
    {
      v12 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v13 )
      {
        goto LABEL_76;
      }
      v71[0] = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      v11 = Destination;
      v69 = Destination;
    }
    else if ( v68 == 2 )
    {
      v12 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v13 )
      {
        goto LABEL_76;
      }
      v71[0] = v10;
      memcpy_s(&v69, 4uLL, v10, 4uLL);
      v11 = v69;
    }
    v14 = v67;
    v70 = v67;
    if ( !v67 )
    {
      if ( (unsigned __int64)(v12 + 2) > v13 )
      {
LABEL_76:
        *((_QWORD *)this + 4) = v10;
        goto LABEL_77;
      }
      memcpy_s(&v70, 2uLL, v12, 2uLL);
      v14 = v70;
      v12 += 2;
      v11 = v69;
    }
    if ( (unsigned __int64)&v12[v14] > v13 )
    {
      goto LABEL_76;
    }
    v71[1] = v12;
    v10 = &v12[v14];
    if ( a3 == v14 )
    {
      v15 = memcmp_0(a2, v12, a3);
    }
    else
    {
      v15 = a3 - v14;
    }
    if ( v15 < 0 )
    {
      v10 = v66;
LABEL_77:
      v69 = 1;
      v70 = a3;
      v71[0] = 0LL;
      v71[1] = a2;
      if ( v67 )
      {
        v42 = v67;
      }
      else
      {
        v42 = (unsigned __int16)a3 + 2LL;
      }
      if ( v68 == 1 )
      {
        v42 += 2LL;
      }
      else if ( v68 == 2 )
      {
        v42 += 4LL;
      }
      LOWORD(v29) = Size;
      v41 = 0;
      goto LABEL_54;
    }
    v16 = *((_QWORD *)this + 2);
    if ( !v15 )
    {
      break;
    }
    v66 = v10;
    if ( v16 )
    {
      v39 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v16 == 4 )
      {
        v40 = v39 >> 2;
      }
      else
      {
        v40 = v39 / v16;
      }
      if ( v11 > v40 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v67, v40);
        v11 = v69;
      }
      v10 += *((_QWORD *)this + 2) * v11;
    }
    else
    {
      v90 = *((_WORD *)this + 3);
      v91 = *((_BYTE *)this + 8);
      v92 = 0;
      v58 = 0;
      v93 = 0;
      v94 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v90,
                  &v66,
                  *((unsigned __int8 **)this + 4)) )
          {
            break;
          }
          ++v58;
        }
        while ( v58 < v69 );
        v10 = v66;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v67, v58);
      v11 = v69;
    }
  }
  LOWORD(v74) = *((_WORD *)this + 3);
  v17 = 0;
  BYTE2(v74) = *((_BYTE *)this + 8);
  HIDWORD(v74) = 0;
  v75 = 0;
  v76 = 0LL;
  if ( !v16 )
  {
    v29 = Size;
    v59 = 0;
    if ( v11 )
    {
      v60 = Buf1;
      v35 = -1;
      while ( 1 )
      {
        v61 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v66 = v10;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v74, &v66, v61) )
        {
          break;
        }
        v35 = wil::details_abi::UsageIndexProperty::Compare(&v74, v60, v29);
        if ( v35 <= 0 )
        {
          goto LABEL_39;
        }
        v10 = v66;
        if ( ++v59 >= v69 )
        {
          goto LABEL_52;
        }
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v67, v59);
      goto LABEL_39;
    }
    goto LABEL_52;
  }
  v18 = *((_QWORD *)this + 4) - (_QWORD)v10;
  if ( v16 == 4 )
  {
    v19 = v18 >> 2;
  }
  else
  {
    v19 = v18 / v16;
  }
  if ( v11 > v19 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v67, v19);
    v17 = v75;
    v11 = v69;
  }
  v20 = *((_WORD *)this + 3);
  v21 = *((_QWORD *)this + 2) * v11;
  *(_OWORD *)Buf2 = 0LL;
  v77 = v20;
  v22 = 0;
  LOBYTE(v20) = *((_BYTE *)this + 8);
  v23 = &v10[v21];
  v24 = v11;
  v66 = (unsigned __int8 *)v11;
  v89 = v23;
  v78 = v20;
  v79 = 0;
  v80 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      v25 = *((_QWORD *)this + 4);
      v26 = (unsigned __int8 *)(v24 >> 1);
      v27 = &v10[*((_QWORD *)this + 2) * (v24 >> 1)];
      v28 = (char *)v27;
      if ( v78 == 1 )
      {
        v28 = (char *)(v27 + 2);
        if ( (unsigned __int64)(v27 + 2) > v25 )
        {
          goto LABEL_23;
        }
        Buf2[0] = &v10[*((_QWORD *)this + 2) * (v24 >> 1)];
        memcpy_s(&Destination, 2uLL, v27, 2uLL);
        v79 = Destination;
      }
      else
      {
        if ( v78 != 2 )
        {
          goto LABEL_20;
        }
        v28 = (char *)(v27 + 4);
        if ( (unsigned __int64)(v27 + 4) > v25 )
        {
          goto LABEL_23;
        }
        Buf2[0] = &v10[*((_QWORD *)this + 2) * (v24 >> 1)];
        memcpy_s(&v79, 4uLL, v27, 4uLL);
      }
      v24 = (unsigned __int64)v66;
LABEL_20:
      v22 = v77;
      v80 = v77;
      if ( v77 )
      {
        goto LABEL_21;
      }
      v88 = v28 + 2;
      if ( (unsigned __int64)(v28 + 2) <= v25 )
      {
        memcpy_s(&v80, 2uLL, v28, 2uLL);
        v24 = (unsigned __int64)v66;
        v28 = v88;
        v22 = v80;
LABEL_21:
        if ( (unsigned __int64)&v28[v22] <= v25 )
        {
          Buf2[1] = v28;
          v27 = (unsigned __int8 *)&v28[v22];
        }
      }
LABEL_23:
      v29 = Size;
      v30 = Buf1;
      if ( Size == v22 )
      {
        v31 = memcmp_0(Buf1, Buf2[1], Size);
        v24 = (unsigned __int64)v66;
        v32 = v31;
      }
      else
      {
        v32 = Size - v22;
      }
      if ( v32 > 0 )
      {
        v24 += -1LL - (_QWORD)v26;
      }
      else
      {
        v24 = (unsigned __int64)v26;
      }
      v66 = (unsigned __int8 *)v24;
      if ( v32 <= 0 )
      {
        v27 = v10;
      }
      v10 = v27;
      if ( !v24 )
      {
        v17 = v75;
        v23 = v89;
        goto LABEL_31;
      }
    }
  }
  v29 = Size;
  v30 = Buf1;
LABEL_31:
  if ( v10 >= v23 )
  {
    goto LABEL_52;
  }
  v33 = v10;
  v34 = *((_QWORD *)this + 4);
  if ( BYTE2(v74) == 1 )
  {
    v33 = v10 + 2;
    if ( (unsigned __int64)(v10 + 2) <= v34 )
    {
      *(_QWORD *)&v76 = v10;
      memcpy_s(v72, 2uLL, v10, 2uLL);
      HIDWORD(v74) = v72[0];
      goto LABEL_34;
    }
    goto LABEL_116;
  }
  if ( BYTE2(v74) != 2 )
  {
    goto LABEL_34;
  }
  v33 = v10 + 4;
  if ( (unsigned __int64)(v10 + 4) > v34 )
  {
    goto LABEL_116;
  }
  *(_QWORD *)&v76 = v10;
  memcpy_s((char *)&v74 + 4, 4uLL, v10, 4uLL);
LABEL_34:
  v17 = (unsigned __int16)v74;
  v75 = (unsigned __int16)v74;
  if ( !(_WORD)v74 )
  {
    if ( (unsigned __int64)(v33 + 2) <= v34 )
    {
      memcpy_s(&v75, 2uLL, v33, 2uLL);
      v17 = v75;
      v33 += 2;
      goto LABEL_35;
    }
    goto LABEL_116;
  }
LABEL_35:
  if ( (unsigned __int64)&v33[v17] > v34 )
  {
LABEL_116:
    v33 = (unsigned __int8 *)*((_QWORD *)&v76 + 1);
    goto LABEL_37;
  }
  *((_QWORD *)&v76 + 1) = v33;
LABEL_37:
  if ( v29 == v17 )
  {
    v35 = memcmp_0(v30, v33, v29);
  }
  else
  {
    v35 = v29 - v17;
  }
LABEL_39:
  if ( !v35 )
  {
    if ( BYTE2(v74) )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v74, a6 + HIDWORD(v74));
      v36 = (char *)this + 56;
    }
    else
    {
      v36 = (char *)this + 56;
      if ( !*v36 )
      {
        v37 = 0;
        goto LABEL_43;
      }
    }
    v37 = 1;
LABEL_43:
    *v36 = v37;
    return 1;
  }
LABEL_52:
  if ( !v10 )
  {
    return 1;
  }
  v41 = 1;
  v42 = 0LL;
LABEL_54:
  v43 = *((unsigned __int16 *)this + 3);
  v44 = *((_BYTE *)this + 8);
  v84 = a6;
  v87 = Buf1;
  v82 = v43;
  v83 = v44;
  v85 = v29;
  v86 = 0LL;
  if ( (_WORD)v43 )
  {
    v45 = v43;
  }
  else
  {
    v45 = (unsigned __int16)v29 + 2LL;
  }
  if ( v44 == 1 )
  {
    v45 += 2LL;
  }
  else if ( v44 == 2 )
  {
    v45 += 4LL;
  }
  v46 = *((_QWORD *)this + 4);
  v47 = v45 + v42;
  v48 = *((_QWORD *)this + 5);
  if ( v46 >= v48 )
  {
    v49 = 0LL;
  }
  else
  {
    v49 = v48 - v46;
  }
  if ( v49 >= v47 )
  {
    memmove_s(&v10[v47], v48 - v47 - (_QWORD)v10, v10, v46 - (_QWORD)v10);
    v50 = v47 + *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v50;
    if ( v41 )
    {
      if ( v68 )
      {
        v55 = v69 + 1;
        if ( v69 != v69 + 1 )
        {
          ++v69;
          if ( v68 == 1 )
          {
            Source = v55;
            p_Source = (unsigned int *)&Source;
            v57 = 2LL;
          }
          else
          {
            if ( v68 != 2 )
            {
              goto LABEL_70;
            }
            v57 = 4LL;
            p_Source = &v69;
          }
          memcpy_s(v71[0], v57, p_Source, v57);
        }
      }
LABEL_70:
      v54 = *((_QWORD *)this + 4);
      if ( v83 == 1 )
      {
        v62 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v54 )
        {
          goto LABEL_75;
        }
        v63 = (unsigned int *)&v73;
        v73 = v84;
        v64 = 2LL;
      }
      else
      {
        if ( v83 != 2 )
        {
LABEL_72:
          if ( v82 )
          {
            goto LABEL_73;
          }
          if ( (unsigned __int64)(v10 + 2) <= v54 )
          {
            memcpy_s(v10, v54 - (_QWORD)v10, &v85, 2uLL);
            v10 += 2;
LABEL_73:
            if ( (unsigned __int64)&v10[v85] <= v54 )
            {
              memcpy_s(v10, v54 - (_QWORD)v10, v87, v85);
            }
          }
LABEL_75:
          *((_BYTE *)this + 56) = 1;
          return 1;
        }
        v62 = v10 + 4;
        if ( (unsigned __int64)(v10 + 4) > v54 )
        {
          goto LABEL_75;
        }
        v64 = 4LL;
        v63 = &v84;
      }
      memcpy_s(v10, v64, v63, v64);
      v10 = v62;
      goto LABEL_72;
    }
    v51 = v10;
    if ( v68 == 1 )
    {
      v51 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v50 )
      {
        goto LABEL_70;
      }
      v52 = (unsigned int *)&Source;
      Source = v69;
      v53 = 2LL;
    }
    else
    {
      if ( v68 != 2 )
      {
        goto LABEL_67;
      }
      v51 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v50 )
      {
        goto LABEL_70;
      }
      v53 = 4LL;
      v52 = &v69;
    }
    memcpy_s(v10, v53, v52, v53);
LABEL_67:
    if ( !v67 )
    {
      if ( (unsigned __int64)(v51 + 2) > v50 )
      {
        goto LABEL_70;
      }
      memcpy_s(v51, v50 - (_QWORD)v51, &v70, 2uLL);
      v51 += 2;
    }
    if ( (unsigned __int64)&v51[v70] <= v50 )
    {
      memcpy_s(v51, v50 - (_QWORD)v51, v71[1], v70);
      v10 = &v51[v70];
    }
    goto LABEL_70;
  }
  return 0;
}
