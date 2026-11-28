/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180085C20
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180084C8C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x180085A50 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180085B00 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1801EF5DC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180082620 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcpy_s @ 0x180083970 (memcpy_s.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180084D9C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x18010A97A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1801EDF20 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1801EF1B0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        unsigned __int64 this,
        void *a2,
        size_t a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  __int64 v6; // rbx
  unsigned __int64 v9; // r14
  unsigned __int8 *v10; // rbx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  unsigned __int8 *v14; // rdi
  unsigned __int16 v15; // ax
  unsigned int v16; // r10d
  unsigned __int16 v17; // ax
  unsigned __int8 *v18; // r15
  int v19; // eax
  int v20; // ecx
  unsigned __int64 v21; // r11
  unsigned __int16 v22; // di
  char v23; // r8
  unsigned __int16 v24; // r15
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned int v27; // esi
  unsigned __int16 v28; // r13
  char v29; // r10
  size_t v30; // r8
  unsigned __int16 v31; // si
  unsigned __int8 *v32; // r11
  unsigned __int8 *v33; // r9
  unsigned __int64 v34; // r12
  unsigned __int8 *v35; // r15
  unsigned __int8 *v36; // rdi
  void *v37; // r12
  unsigned int v38; // eax
  char v39; // r13
  unsigned __int8 *v40; // rdi
  unsigned __int64 v41; // rsi
  int v42; // eax
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rsi
  unsigned __int16 v46; // r15
  void *v47; // r12
  size_t v48; // rsi
  char v50; // r13
  __int64 v51; // rax
  unsigned int v52; // r15d
  char v53; // di
  __int64 v54; // rcx
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // rax
  unsigned __int8 *v58; // rcx
  size_t v59; // rax
  size_t v60; // r8
  unsigned __int8 *v61; // r8
  unsigned __int8 *v62; // rdi
  unsigned int v63; // edi
  unsigned int v64; // esi
  unsigned int v65; // edi
  void *v66; // r12
  unsigned __int8 *v67; // r8
  int v68; // eax
  char v69; // [rsp+20h] [rbp-79h]
  char v70; // [rsp+21h] [rbp-78h]
  unsigned __int16 v71; // [rsp+22h] [rbp-77h]
  unsigned __int16 Source; // [rsp+24h] [rbp-75h] BYREF
  unsigned __int8 *v73; // [rsp+28h] [rbp-71h]
  void *Src; // [rsp+30h] [rbp-69h] BYREF
  void *Buf1; // [rsp+38h] [rbp-61h]
  unsigned __int8 *v76; // [rsp+40h] [rbp-59h]
  unsigned __int8 *v77; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 v78; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 v79; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int8 v80; // [rsp+5Ah] [rbp-3Fh]
  unsigned int Destination; // [rsp+5Ch] [rbp-3Dh] BYREF
  unsigned __int16 v82; // [rsp+60h] [rbp-39h] BYREF
  void *v83[2]; // [rsp+68h] [rbp-31h]
  unsigned __int16 v84; // [rsp+78h] [rbp-21h] BYREF
  char v85; // [rsp+7Ah] [rbp-1Fh]
  unsigned int v86; // [rsp+7Ch] [rbp-1Dh]
  unsigned __int16 v87; // [rsp+80h] [rbp-19h] BYREF
  void *Buf2[2]; // [rsp+88h] [rbp-11h]
  unsigned __int16 v89; // [rsp+98h] [rbp-1h] BYREF
  char v90; // [rsp+9Ah] [rbp+1h]
  unsigned int v91; // [rsp+9Ch] [rbp+3h]
  unsigned __int16 v92; // [rsp+A0h] [rbp+7h] BYREF
  __int128 v93; // [rsp+A8h] [rbp+Fh]

  v6 = *(_QWORD *)(this + 24);
  Buf1 = a4;
  v9 = this;
  if ( v6 )
  {
    v10 = (unsigned __int8 *)(v6 + 10);
    v11 = 0LL;
    v79 = *(_WORD *)(this + 2);
    v80 = *(_BYTE *)(this + 4);
    Destination = 0;
    v82 = 0;
    *(_OWORD *)v83 = 0LL;
    while ( 1 )
    {
      v12 = (unsigned __int64)v10;
      v13 = *(_QWORD *)(v9 + 32);
      v73 = v10;
      v77 = v10;
      if ( v80 == 1 )
      {
        v14 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v13 )
          goto LABEL_92;
        v83[0] = v10;
        if ( v10 )
        {
          v15 = *(_WORD *)v10;
        }
        else
        {
          *(_DWORD *)_o__errno(this, 0LL, 0LL) = 22;
          invalid_parameter_noinfo();
          v12 = (unsigned __int64)v73;
          v11 = 0LL;
          v15 = 0;
        }
        v16 = v15;
        Destination = v15;
      }
      else
      {
        v14 = v10;
        if ( v80 == 2 )
        {
          v14 = v10 + 4;
          if ( (unsigned __int64)(v10 + 4) > v13 )
            goto LABEL_92;
          v83[0] = v10;
          memcpy_s(&Destination, 4uLL, v10, 4uLL);
          v12 = (unsigned __int64)v73;
          v11 = 0LL;
        }
        v16 = Destination;
      }
      v17 = v79;
      v82 = v79;
      if ( !v79 )
      {
        if ( (unsigned __int64)(v14 + 2) > v13 )
        {
LABEL_92:
          *(_QWORD *)(v9 + 32) = v10;
          goto LABEL_93;
        }
        memcpy_s(&v82, 2uLL, v14, 2uLL);
        v17 = v82;
        v11 = 0LL;
        v12 = (unsigned __int64)v73;
        v14 += 2;
        v16 = Destination;
      }
      v18 = &v14[v17];
      if ( (unsigned __int64)v18 > v13 )
        goto LABEL_92;
      v83[1] = v14;
      v10 = &v14[v17];
      if ( a3 == v17 )
      {
        v19 = memcmp_0(a2, v14, a3);
        v12 = (unsigned __int64)v73;
        v20 = v19;
        v16 = Destination;
        v11 = 0LL;
      }
      else
      {
        v20 = a3 - v17;
      }
      if ( v20 < 0 )
      {
        v10 = (unsigned __int8 *)v12;
        v77 = (unsigned __int8 *)v12;
LABEL_93:
        v16 = 1;
        Destination = 1;
        v82 = a3;
        v83[0] = 0LL;
        v83[1] = a2;
        if ( v79 )
          v51 = v79;
        else
          v51 = (unsigned __int16)a3 + 2LL;
        if ( v80 == 1 )
        {
          v51 += 2LL;
        }
        else if ( v80 == 2 )
        {
          v51 += 4LL;
        }
        LOWORD(v30) = Size;
        v50 = 0;
        goto LABEL_73;
      }
      v21 = *(_QWORD *)(v9 + 16);
      if ( !v20 )
        break;
      v77 = v18;
      if ( v21 )
      {
        v43 = *(_QWORD *)(v9 + 32) - *(_QWORD *)(v9 + 24);
        if ( v21 == 4 )
          this = v43 >> 2;
        else
          this = v43 / v21;
        if ( v16 > this )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v79, this);
          v21 = *(_QWORD *)(v9 + 16);
          v11 = 0LL;
          v16 = Destination;
        }
        v10 = &v18[v21 * v16];
      }
      else
      {
        v84 = *(_WORD *)(v9 + 6);
        v63 = 0;
        v85 = *(_BYTE *)(v9 + 8);
        v86 = 0;
        v87 = 0;
        *(_OWORD *)Buf2 = 0LL;
        if ( v16 )
        {
          v64 = Destination;
          do
          {
            if ( !wil::details_abi::UsageIndexProperty::Read(
                    (wil::details_abi::UsageIndexProperty *)&v84,
                    &v77,
                    *(unsigned __int8 **)(v9 + 32)) )
              break;
            ++v63;
          }
          while ( v63 < v64 );
          v10 = v77;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v79, v63);
        v11 = 0LL;
      }
    }
    v22 = *(_WORD *)(v9 + 6);
    v23 = *(_BYTE *)(v9 + 8);
    v24 = 0;
    Source = v22;
    v89 = v22;
    v70 = v23;
    v90 = v23;
    v77 = (unsigned __int8 *)-1LL;
    v91 = 0;
    v92 = 0;
    v93 = 0LL;
    if ( v21 )
    {
      v25 = *(_QWORD *)(v9 + 32) - (_QWORD)v10;
      if ( v21 == 4 )
        v26 = v25 >> 2;
      else
        v26 = v25 / v21;
      v27 = Destination;
      v28 = v22;
      v71 = v22;
      v29 = v23;
      v69 = v23;
      if ( Destination > v26 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v79, v26);
        v29 = *(_BYTE *)(v9 + 8);
        v28 = *(_WORD *)(v9 + 6);
        v21 = *(_QWORD *)(v9 + 16);
        v27 = Destination;
        v69 = v29;
        v71 = v28;
      }
      v30 = Size;
      v12 = v27;
      v31 = 0;
      *(_OWORD *)Buf2 = 0LL;
      v73 = (unsigned __int8 *)v12;
      v32 = &v10[v12 * v21];
      v84 = v28;
      v76 = v32;
      v85 = v29;
      v86 = 0;
      if ( v12 )
      {
        v33 = v10;
        Src = v10;
        while ( 1 )
        {
          v34 = *(_QWORD *)(v9 + 32);
          v35 = (unsigned __int8 *)(v12 >> 1);
          v10 = &v33[(v12 >> 1) * *(_QWORD *)(v9 + 16)];
          v36 = v10;
          if ( v29 == 1 )
            break;
          if ( v29 == 2 )
          {
            v36 = v10 + 4;
            if ( (unsigned __int64)(v10 + 4) > v34 )
              goto LABEL_26;
            Buf2[0] = &v33[(v12 >> 1) * *(_QWORD *)(v9 + 16)];
            if ( !v10 )
            {
              v86 = 0;
              *(_DWORD *)_o__errno(v26, v12, v30) = 22;
              invalid_parameter_noinfo();
LABEL_128:
              v29 = v69;
              v33 = (unsigned __int8 *)Src;
              v30 = Size;
              v12 = (unsigned __int64)v73;
              goto LABEL_23;
            }
            v86 = *(_DWORD *)v10;
          }
LABEL_23:
          v87 = v28;
          v31 = v28;
          if ( v28 )
            goto LABEL_24;
          if ( (unsigned __int64)(v36 + 2) <= v34 )
          {
            memcpy_s(&v87, 2uLL, v36, 2uLL);
            v29 = v85;
            v36 += 2;
            v28 = v84;
            v31 = v87;
            v12 = (unsigned __int64)v73;
            v30 = Size;
            v33 = (unsigned __int8 *)Src;
            v69 = v85;
            v71 = v84;
LABEL_24:
            if ( (unsigned __int64)&v36[v31] <= v34 )
            {
              Buf2[1] = v36;
              v10 = &v36[v31];
            }
            goto LABEL_26;
          }
          v28 = v71;
LABEL_26:
          v37 = Buf1;
          if ( v30 == v31 )
          {
            v38 = memcmp_0(Buf1, Buf2[1], v30);
            v12 = (unsigned __int64)v73;
            v26 = v38;
            v30 = Size;
            v33 = (unsigned __int8 *)Src;
            v29 = v69;
          }
          else
          {
            v26 = (unsigned int)v30 - v31;
          }
          if ( (int)v26 > 0 )
            v12 += -1LL - (_QWORD)v35;
          else
            v12 = (unsigned __int64)v35;
          v73 = (unsigned __int8 *)v12;
          if ( (int)v26 <= 0 )
            v10 = v33;
          Src = v10;
          v33 = v10;
          if ( !v12 )
          {
            v32 = v76;
            v24 = v92;
            goto LABEL_34;
          }
        }
        v36 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v34 )
          goto LABEL_26;
        Buf2[0] = &v33[(v12 >> 1) * *(_QWORD *)(v9 + 16)];
        memcpy_s(&v78, 2uLL, v10, 2uLL);
        v86 = v78;
        goto LABEL_128;
      }
      v37 = Buf1;
LABEL_34:
      if ( v10 < v32 )
      {
        v39 = v70;
        v40 = v10;
        v41 = *(_QWORD *)(v9 + 32);
        if ( v70 == 1 )
        {
          v40 = v10 + 2;
          if ( (unsigned __int64)(v10 + 2) <= v41 )
          {
            *(_QWORD *)&v93 = v10;
            memcpy_s(&v78, 2uLL, v10, 2uLL);
            v91 = v78;
            goto LABEL_137;
          }
        }
        else
        {
          if ( v70 != 2 )
            goto LABEL_37;
          v40 = v10 + 4;
          if ( (unsigned __int64)(v10 + 4) <= v41 )
          {
            *(_QWORD *)&v93 = v10;
            if ( v10 )
            {
              v91 = *(_DWORD *)v10;
              goto LABEL_37;
            }
            v91 = 0;
            *(_DWORD *)_o__errno(v26, 0LL, v30) = 22;
            invalid_parameter_noinfo();
LABEL_137:
            v30 = Size;
LABEL_37:
            v92 = Source;
            v24 = Source;
            if ( Source )
            {
LABEL_38:
              if ( (unsigned __int64)&v40[v24] <= v41 )
              {
                *((_QWORD *)&v93 + 1) = v40;
                goto LABEL_40;
              }
            }
            else
            {
              if ( (unsigned __int64)(v40 + 2) <= v41 )
              {
                memcpy_s(&v92, 2uLL, v40, 2uLL);
                v30 = Size;
                v40 += 2;
                v24 = v92;
                v39 = v90;
                goto LABEL_38;
              }
              v24 = v92;
            }
          }
        }
        v40 = (unsigned __int8 *)*((_QWORD *)&v93 + 1);
LABEL_40:
        if ( v30 == v24 )
        {
          LODWORD(v77) = memcmp_0(v37, v40, v30);
          goto LABEL_42;
        }
        v42 = v30 - v24;
LABEL_43:
        if ( !v42 )
        {
          if ( v39 )
          {
            wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v89, a6 + v91);
          }
          else if ( !*(_BYTE *)(v9 + 56) )
          {
            goto LABEL_46;
          }
          LOBYTE(v42) = 1;
LABEL_46:
          *(_BYTE *)(v9 + 56) = v42;
          return 1;
        }
      }
      v16 = Destination;
    }
    else
    {
      v65 = 0;
      if ( v16 )
      {
        v66 = Buf1;
        while ( 1 )
        {
          v67 = *(unsigned __int8 **)(v9 + 32);
          Src = v10;
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v89,
                  (unsigned __int8 **)&Src,
                  v67) )
            break;
          v68 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v89, v66, Size);
          v77 = (unsigned __int8 *)(unsigned int)v68;
          if ( v68 <= 0 )
            goto LABEL_150;
          v16 = Destination;
          ++v65;
          v10 = (unsigned __int8 *)Src;
          if ( v65 >= Destination )
            goto LABEL_148;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v79, v65);
LABEL_150:
        v39 = v90;
LABEL_42:
        LOWORD(v30) = Size;
        v42 = (int)v77;
        goto LABEL_43;
      }
LABEL_148:
      LOWORD(v30) = Size;
    }
    v77 = v10;
    if ( !v10 )
      return 1;
    v11 = 0LL;
    v50 = 1;
    v51 = 0LL;
LABEL_73:
    v52 = *(unsigned __int16 *)(v9 + 6);
    v53 = *(_BYTE *)(v9 + 8);
    v84 = v52;
    v85 = v53;
    v86 = a6;
    v87 = v30;
    Buf2[0] = 0LL;
    Buf2[1] = Buf1;
    v54 = (_WORD)v52 ? v52 : (unsigned __int16)v30 + 2LL;
    if ( v53 == 1 )
    {
      v54 += 2LL;
    }
    else if ( v53 == 2 )
    {
      v54 += 4LL;
    }
    v55 = *(_QWORD *)(v9 + 32);
    v56 = v54 + v51;
    v57 = *(_QWORD *)(v9 + 40);
    if ( v55 < v57 )
      v11 = v57 - v55;
    if ( v11 >= v56 )
    {
      v58 = &v10[v56];
      v59 = v57 - v56 - (_QWORD)v10;
      v60 = v55 - (_QWORD)v10;
      if ( !v60 )
        goto LABEL_87;
      if ( v58 && v10 )
      {
        if ( v59 >= v60 )
        {
          memmove_0(v58, v10, v60);
LABEL_86:
          v16 = Destination;
LABEL_87:
          v61 = (unsigned __int8 *)(v56 + *(_QWORD *)(v9 + 32));
          *(_QWORD *)(v9 + 32) = v61;
          if ( v50 )
          {
            v44 = v80;
            if ( v80 )
            {
              Destination = v16 + 1;
              if ( v80 == 1 )
              {
                v44 = (unsigned __int64)v83[0];
                if ( v83[0] )
                {
                  *(_WORD *)v83[0] = v16 + 1;
                }
                else
                {
                  *(_DWORD *)_o__errno(0LL, v12, v61) = 22;
                  invalid_parameter_noinfo();
                }
              }
              else if ( v80 == 2 )
              {
                memcpy_s(v83[0], 4uLL, &Destination, 4uLL);
              }
            }
          }
          else
          {
            wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v79, &v77, v61);
            v10 = v77;
          }
          v45 = *(_QWORD *)(v9 + 32);
          if ( v53 == 1 )
          {
            v62 = v10 + 2;
            if ( (unsigned __int64)(v10 + 2) > v45 )
              goto LABEL_68;
            Source = a6;
            memcpy_s(v10, 2uLL, &Source, 2uLL);
          }
          else
          {
            if ( v53 != 2 )
            {
LABEL_60:
              if ( (_WORD)v52 )
              {
                v46 = Size;
                v47 = Buf1;
              }
              else
              {
                if ( (unsigned __int64)(v10 + 2) > v45 )
                  goto LABEL_68;
                memcpy_s(v10, v45 - (_QWORD)v10, &v87, 2uLL);
                v47 = Buf2[1];
                v10 += 2;
                v46 = v87;
              }
              if ( (unsigned __int64)&v10[v46] > v45 )
                goto LABEL_68;
              v48 = v45 - (_QWORD)v10;
              if ( !v46 )
                goto LABEL_68;
              if ( !v10 )
                goto LABEL_170;
              if ( v47 && v48 >= v46 )
              {
                memcpy_0(v10, v47, v46);
LABEL_68:
                *(_BYTE *)(v9 + 56) = 1;
                return 1;
              }
              memset_0(v10, 0, v48);
              if ( v47 )
              {
                if ( v48 >= v46 )
                  goto LABEL_68;
                *(_DWORD *)_o__errno(v44, v12, v61) = 34;
              }
              else
              {
LABEL_170:
                *(_DWORD *)_o__errno(v44, v12, v61) = 22;
              }
              invalid_parameter_noinfo();
              goto LABEL_68;
            }
            v62 = v10 + 4;
            if ( (unsigned __int64)(v10 + 4) > v45 )
              goto LABEL_68;
            if ( v10 )
            {
              *(_DWORD *)v10 = a6;
            }
            else
            {
              *(_DWORD *)_o__errno(v44, v12, v61) = 22;
              invalid_parameter_noinfo();
            }
          }
          v10 = v62;
          goto LABEL_60;
        }
        *(_DWORD *)_o__errno(v58, v12, v60) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v58, v12, v60) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_86;
    }
  }
  return 0;
}
