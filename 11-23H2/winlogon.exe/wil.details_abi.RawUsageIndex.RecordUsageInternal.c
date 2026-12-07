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
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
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
  __int64 v6; // rbx
  void *v8; // r9
  char *v10; // rbx
  unsigned int v11; // r12d
  unsigned __int64 v12; // rsi
  char *v13; // rdi
  unsigned __int16 v14; // ax
  char *v15; // r14
  int v16; // ecx
  unsigned __int64 v17; // r9
  int v18; // edi
  unsigned __int16 v19; // cx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  __int16 v22; // ax
  __int64 v23; // r8
  char *v24; // r8
  unsigned __int64 v25; // r13
  char *v26; // rdx
  unsigned __int64 v27; // r12
  char *v28; // r14
  size_t v29; // r14
  void *v30; // r12
  int v31; // eax
  int v32; // ecx
  char *v33; // rdi
  unsigned __int64 v34; // rsi
  int v35; // r12d
  char *v36; // r15
  char v37; // al
  unsigned __int64 v39; // r10
  char v40; // si
  __int64 v41; // r8
  unsigned int v42; // edx
  char v43; // cl
  __int64 v44; // rax
  unsigned __int64 v45; // r9
  unsigned __int64 v46; // rdi
  unsigned __int64 v47; // rdx
  char *v48; // r8
  unsigned __int16 v49; // cx
  unsigned int *p_Destination; // r8
  rsize_t v51; // r9
  unsigned __int64 v52; // rdi
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rcx
  unsigned int v55; // edi
  void *v56; // rsi
  unsigned __int8 *v57; // r8
  char *v58; // rsi
  unsigned int *v59; // r8
  rsize_t v60; // r9
  void *Source; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int16 v62; // [rsp+28h] [rbp-81h] BYREF
  char v63; // [rsp+2Ah] [rbp-7Fh]
  unsigned int v64; // [rsp+2Ch] [rbp-7Dh] BYREF
  unsigned __int16 v65; // [rsp+30h] [rbp-79h] BYREF
  void *v66[2]; // [rsp+38h] [rbp-71h]
  unsigned __int16 v67; // [rsp+48h] [rbp-61h] BYREF
  const void *v68; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 v69; // [rsp+58h] [rbp-51h] BYREF
  __int128 v70; // [rsp+60h] [rbp-49h]
  __int16 v71; // [rsp+70h] [rbp-39h] BYREF
  char v72; // [rsp+72h] [rbp-37h]
  int v73; // [rsp+74h] [rbp-35h] BYREF
  __int16 v74; // [rsp+78h] [rbp-31h] BYREF
  void *Buf2[2]; // [rsp+80h] [rbp-29h]
  char *v76; // [rsp+90h] [rbp-19h]
  __int16 v77; // [rsp+98h] [rbp-11h]
  char v78; // [rsp+9Ah] [rbp-Fh]
  unsigned int v79; // [rsp+9Ch] [rbp-Dh] BYREF
  unsigned __int16 v80; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-1h]
  void *v82; // [rsp+B0h] [rbp+7h]
  char *v83; // [rsp+B8h] [rbp+Fh]
  unsigned __int16 Destination; // [rsp+100h] [rbp+57h] BYREF
  void *Buf1; // [rsp+108h] [rbp+5Fh]
  void *v86; // [rsp+118h] [rbp+6Fh]

  v86 = a4;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  v8 = a2;
  if ( !v6 )
  {
    return 0;
  }
  v10 = (char *)(v6 + 10);
  v62 = *((_WORD *)this + 1);
  v63 = *((_BYTE *)this + 4);
  v11 = 0;
  v64 = 0;
  v65 = 0;
  *(_OWORD *)v66 = 0LL;
  while ( 1 )
  {
    v12 = *((_QWORD *)this + 4);
    v76 = v10;
    Source = v10;
    if ( v63 == 1 )
    {
      v13 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v12 )
      {
        goto LABEL_78;
      }
      v66[0] = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      v11 = Destination;
      v64 = Destination;
LABEL_6:
      v8 = Buf1;
      goto LABEL_7;
    }
    v13 = v10;
    if ( v63 == 2 )
    {
      v13 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v12 )
      {
        goto LABEL_78;
      }
      v66[0] = v10;
      memcpy_s(&v64, 4uLL, v10, 4uLL);
      v11 = v64;
      goto LABEL_6;
    }
LABEL_7:
    v14 = v62;
    v65 = v62;
    if ( !v62 )
    {
      if ( (unsigned __int64)(v13 + 2) > v12 )
      {
LABEL_78:
        *((_QWORD *)this + 4) = v10;
        goto LABEL_79;
      }
      memcpy_s(&v65, 2uLL, v13, 2uLL);
      v14 = v65;
      v13 += 2;
      v8 = Buf1;
      v11 = v64;
    }
    v15 = &v13[v14];
    if ( (unsigned __int64)v15 > v12 )
    {
      goto LABEL_78;
    }
    v66[1] = v13;
    v10 = &v13[v14];
    v16 = a3 == v14 ? memcmp_0(v8, v13, a3) : a3 - v14;
    if ( v16 < 0 )
    {
      break;
    }
    v17 = *((_QWORD *)this + 2);
    if ( !v16 )
    {
      v18 = 0;
      LOWORD(v68) = *((_WORD *)this + 3);
      v19 = 0;
      BYTE2(v68) = *((_BYTE *)this + 8);
      HIDWORD(v68) = 0;
      v69 = 0;
      v70 = 0LL;
      if ( !v17 )
      {
        v29 = Size;
        v39 = 0LL;
        if ( !v11 )
        {
LABEL_49:
          Source = v10;
          if ( v10 )
          {
            v40 = 1;
            v41 = 0LL;
            goto LABEL_51;
          }
          return 1;
        }
        v56 = v86;
        v35 = -1;
        while ( 1 )
        {
          v57 = (unsigned __int8 *)*((_QWORD *)this + 4);
          Source = v10;
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v68,
                  (unsigned __int8 **)&Source,
                  v57) )
          {
            break;
          }
          v35 = wil::details_abi::UsageIndexProperty::Compare(&v68, v56, v29);
          if ( v35 <= 0 )
          {
            goto LABEL_41;
          }
          v10 = (char *)Source;
          if ( ++v18 >= v64 )
          {
            goto LABEL_48;
          }
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v62, v18);
        goto LABEL_41;
      }
      v20 = *((_QWORD *)this + 4) - (_QWORD)v15;
      if ( v17 == 4 )
      {
        v21 = v20 >> 2;
      }
      else
      {
        v21 = v20 / v17;
      }
      if ( v11 > v21 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v62, v21);
        v19 = v69;
        v11 = v64;
      }
      v22 = *((_WORD *)this + 3);
      v23 = *((_QWORD *)this + 2) * v11;
      *(_OWORD *)Buf2 = 0LL;
      v71 = v22;
      LOBYTE(v22) = *((_BYTE *)this + 8);
      v24 = &v15[v23];
      v25 = v11;
      v83 = v24;
      v72 = v22;
      v73 = 0;
      v74 = 0;
      if ( v11 )
      {
        v26 = v15;
        Source = v15;
        while ( 1 )
        {
          v27 = *((_QWORD *)this + 4);
          v10 = &v26[*((_QWORD *)this + 2) * (v25 >> 1)];
          v28 = v10;
          if ( v72 == 1 )
          {
            v28 = v10 + 2;
            if ( (unsigned __int64)(v10 + 2) > v27 )
            {
              goto LABEL_25;
            }
            Buf2[0] = &v26[*((_QWORD *)this + 2) * (v25 >> 1)];
            memcpy_s(&Destination, 2uLL, v10, 2uLL);
            v73 = Destination;
          }
          else
          {
            if ( v72 != 2 )
            {
              goto LABEL_22;
            }
            v28 = v10 + 4;
            if ( (unsigned __int64)(v10 + 4) > v27 )
            {
              goto LABEL_25;
            }
            Buf2[0] = &v26[*((_QWORD *)this + 2) * (v25 >> 1)];
            memcpy_s(&v73, 4uLL, v10, 4uLL);
          }
          v26 = (char *)Source;
LABEL_22:
          LOWORD(v18) = v71;
          v74 = v71;
          if ( v71 )
          {
            goto LABEL_23;
          }
          v76 = v28 + 2;
          if ( (unsigned __int64)(v28 + 2) <= v27 )
          {
            memcpy_s(&v74, 2uLL, v28, 2uLL);
            v26 = (char *)Source;
            v28 = v76;
            LOWORD(v18) = v74;
LABEL_23:
            if ( (unsigned __int64)&v28[(unsigned __int16)v18] <= v27 )
            {
              Buf2[1] = v28;
              v10 = &v28[(unsigned __int16)v18];
            }
          }
LABEL_25:
          v29 = Size;
          v30 = v86;
          if ( Size == (unsigned __int16)v18 )
          {
            v31 = memcmp_0(v86, Buf2[1], Size);
            v26 = (char *)Source;
            v32 = v31;
          }
          else
          {
            v32 = Size - (unsigned __int16)v18;
          }
          if ( v32 > 0 )
          {
            v25 += -1LL - (v25 >> 1);
          }
          else
          {
            v25 >>= 1;
          }
          if ( v32 <= 0 )
          {
            v10 = v26;
          }
          Source = v10;
          v26 = v10;
          if ( !v25 )
          {
            v19 = v69;
            v24 = v83;
            goto LABEL_33;
          }
        }
      }
      v29 = Size;
      v30 = v86;
LABEL_33:
      if ( v10 >= v24 )
      {
LABEL_48:
        v39 = 0LL;
        goto LABEL_49;
      }
      v33 = v10;
      v34 = *((_QWORD *)this + 4);
      if ( BYTE2(v68) == 1 )
      {
        v33 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v34 )
        {
          goto LABEL_115;
        }
        *(_QWORD *)&v70 = v10;
        memcpy_s(&v67, 2uLL, v10, 2uLL);
        HIDWORD(v68) = v67;
      }
      else if ( BYTE2(v68) == 2 )
      {
        v33 = v10 + 4;
        if ( (unsigned __int64)(v10 + 4) > v34 )
        {
          goto LABEL_115;
        }
        *(_QWORD *)&v70 = v10;
        memcpy_s((char *)&v68 + 4, 4uLL, v10, 4uLL);
      }
      v19 = (unsigned __int16)v68;
      v69 = (unsigned __int16)v68;
      if ( !(_WORD)v68 )
      {
        if ( (unsigned __int64)(v33 + 2) > v34 )
        {
          v30 = v86;
          goto LABEL_115;
        }
        memcpy_s(&v69, 2uLL, v33, 2uLL);
        v19 = v69;
        v33 += 2;
        v30 = v86;
      }
      if ( (unsigned __int64)&v33[v19] <= v34 )
      {
        *((_QWORD *)&v70 + 1) = v33;
        goto LABEL_39;
      }
LABEL_115:
      v33 = (char *)*((_QWORD *)&v70 + 1);
LABEL_39:
      if ( v29 == v19 )
      {
        v35 = memcmp_0(v30, v33, v29);
      }
      else
      {
        v35 = v29 - v19;
      }
LABEL_41:
      if ( !v35 )
      {
        if ( BYTE2(v68) )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount(
            (wil::details_abi::UsageIndexProperty *)&v68,
            a6 + HIDWORD(v68));
          v36 = (char *)this + 56;
        }
        else
        {
          v36 = (char *)this + 56;
          if ( !*v36 )
          {
            v37 = 0;
LABEL_45:
            *v36 = v37;
            return 1;
          }
        }
        v37 = 1;
        goto LABEL_45;
      }
      goto LABEL_48;
    }
    Source = v15;
    if ( v17 )
    {
      v53 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v17 == 4 )
      {
        v54 = v53 >> 2;
      }
      else
      {
        v54 = v53 / v17;
      }
      if ( v11 > v54 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v62, v54);
        v11 = v64;
      }
      v10 = &v15[*((_QWORD *)this + 2) * v11];
    }
    else
    {
      v71 = *((_WORD *)this + 3);
      v72 = *((_BYTE *)this + 8);
      v73 = 0;
      v55 = 0;
      v74 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v11 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v71,
                  (unsigned __int8 **)&Source,
                  *((unsigned __int8 **)this + 4)) )
          {
            break;
          }
          ++v55;
        }
        while ( v55 < v64 );
        v10 = (char *)Source;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v62, v55);
      v11 = v64;
    }
    v8 = Buf1;
  }
  v10 = v76;
  v8 = Buf1;
  Source = v76;
LABEL_79:
  v39 = 0LL;
  v64 = 1;
  v65 = a3;
  v66[0] = 0LL;
  v66[1] = v8;
  if ( v62 )
  {
    v41 = v62;
  }
  else
  {
    v41 = (unsigned __int16)a3 + 2LL;
  }
  if ( v63 == 1 )
  {
    v41 += 2LL;
  }
  else if ( v63 == 2 )
  {
    v41 += 4LL;
  }
  LOWORD(v29) = Size;
  v40 = 0;
LABEL_51:
  v42 = *((unsigned __int16 *)this + 3);
  v43 = *((_BYTE *)this + 8);
  v79 = a6;
  v82 = v86;
  v77 = v42;
  v78 = v43;
  v80 = v29;
  v81 = 0LL;
  if ( (_WORD)v42 )
  {
    v44 = v42;
  }
  else
  {
    v44 = (unsigned __int16)v29 + 2LL;
  }
  if ( v43 == 1 )
  {
    v44 += 2LL;
  }
  else if ( v43 == 2 )
  {
    v44 += 4LL;
  }
  v45 = *((_QWORD *)this + 4);
  v46 = v44 + v41;
  v47 = *((_QWORD *)this + 5);
  if ( v45 < v47 )
  {
    v39 = v47 - v45;
  }
  if ( v39 < v46 )
  {
    return 0;
  }
  memmove_s(&v10[v46], v47 - v46 - (_QWORD)v10, v10, v45 - (_QWORD)v10);
  v48 = (char *)(v46 + *((_QWORD *)this + 4));
  *((_QWORD *)this + 4) = v48;
  if ( v40 )
  {
    if ( v63 )
    {
      v49 = v64 + 1;
      if ( v64 != v64 + 1 )
      {
        ++v64;
        if ( v63 == 1 )
        {
          Destination = v49;
          p_Destination = (unsigned int *)&Destination;
          v51 = 2LL;
          goto LABEL_64;
        }
        if ( v63 == 2 )
        {
          v51 = 4LL;
          p_Destination = &v64;
LABEL_64:
          memcpy_s(v66[0], v51, p_Destination, v51);
        }
      }
    }
  }
  else
  {
    wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v62, (char **)&Source, v48);
    v10 = (char *)Source;
  }
  v52 = *((_QWORD *)this + 4);
  if ( v78 == 1 )
  {
    v58 = v10 + 2;
    if ( (unsigned __int64)(v10 + 2) > v52 )
    {
      goto LABEL_70;
    }
    v59 = (unsigned int *)&Destination;
    Destination = v79;
    v60 = 2LL;
LABEL_138:
    memcpy_s(v10, v60, v59, v60);
    v10 = v58;
LABEL_67:
    if ( !v77 )
    {
      if ( (unsigned __int64)(v10 + 2) > v52 )
      {
        goto LABEL_70;
      }
      memcpy_s(v10, v52 - (_QWORD)v10, &v80, 2uLL);
      v10 += 2;
    }
    if ( (unsigned __int64)&v10[v80] <= v52 )
    {
      memcpy_s(v10, v52 - (_QWORD)v10, v82, v80);
    }
  }
  else
  {
    if ( v78 != 2 )
    {
      goto LABEL_67;
    }
    v58 = v10 + 4;
    if ( (unsigned __int64)(v10 + 4) <= v52 )
    {
      v60 = 4LL;
      v59 = &v79;
      goto LABEL_138;
    }
  }
LABEL_70:
  *((_BYTE *)this + 56) = 1;
  return 1;
}
