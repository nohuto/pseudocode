/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18004FCA0
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18004F534 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18004ECE0 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180091DC4 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800A2C54 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x1800A6808 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcmp_0 @ 0x1800AAE75 (memcmp_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180119F2C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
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
  char v11; // al
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rsi
  char *v14; // rdi
  unsigned __int16 v15; // ax
  char *v16; // r14
  int v17; // ecx
  unsigned __int64 v18; // r11
  unsigned __int16 v19; // r9
  unsigned int v20; // edi
  char v21; // r10
  unsigned __int16 v22; // cx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r8
  char *v25; // r11
  char *v26; // rdx
  unsigned __int64 v27; // r12
  char *v28; // r14
  unsigned __int64 v29; // r14
  void *v30; // r12
  int v31; // eax
  int v32; // ecx
  char *v33; // rdi
  unsigned __int64 v34; // rsi
  int v35; // esi
  char v36; // al
  unsigned __int64 v37; // r10
  char v38; // si
  unsigned __int64 v39; // rax
  unsigned int v40; // r8d
  char v41; // dl
  __int64 v42; // rcx
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rdx
  char *v46; // r8
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rcx
  unsigned int v50; // edi
  unsigned __int8 *v51; // r8
  void *Source; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int16 v53; // [rsp+28h] [rbp-81h] BYREF
  char v54; // [rsp+2Ah] [rbp-7Fh]
  unsigned int v55; // [rsp+2Ch] [rbp-7Dh] BYREF
  unsigned __int16 v56; // [rsp+30h] [rbp-79h] BYREF
  __int128 v57; // [rsp+38h] [rbp-71h]
  unsigned __int16 v58; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int16 v59; // [rsp+50h] [rbp-59h] BYREF
  char v60; // [rsp+52h] [rbp-57h]
  int v61; // [rsp+54h] [rbp-55h] BYREF
  unsigned __int16 v62; // [rsp+58h] [rbp-51h] BYREF
  __int128 v63; // [rsp+60h] [rbp-49h]
  unsigned __int16 v64; // [rsp+70h] [rbp-39h] BYREF
  char v65; // [rsp+72h] [rbp-37h]
  int v66; // [rsp+74h] [rbp-35h] BYREF
  unsigned __int16 v67; // [rsp+78h] [rbp-31h] BYREF
  void *Buf2[2]; // [rsp+80h] [rbp-29h]
  char *v69; // [rsp+90h] [rbp-19h]
  char *v70; // [rsp+98h] [rbp-11h]
  __int16 v71; // [rsp+A0h] [rbp-9h] BYREF
  char v72; // [rsp+A2h] [rbp-7h]
  unsigned int v73; // [rsp+A4h] [rbp-5h]
  __int16 v74; // [rsp+A8h] [rbp-1h]
  unsigned __int64 v75; // [rsp+B0h] [rbp+7h]
  void *v76; // [rsp+B8h] [rbp+Fh]
  unsigned __int16 Destination; // [rsp+100h] [rbp+57h] BYREF
  void *Buf1; // [rsp+108h] [rbp+5Fh]
  void *v79; // [rsp+118h] [rbp+6Fh]

  v79 = a4;
  Buf1 = a2;
  v6 = *((_QWORD *)this + 3);
  v8 = a2;
  if ( !v6 )
    return 0;
  v10 = (char *)(v6 + 10);
  v53 = *((_WORD *)this + 1);
  v11 = *((_BYTE *)this + 4);
  v12 = 0LL;
  v55 = 0;
  v54 = v11;
  v56 = 0;
  v57 = 0LL;
  while ( 1 )
  {
    v13 = *((_QWORD *)this + 4);
    v69 = v10;
    Source = v10;
    if ( v54 == 1 )
    {
      v14 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v13 )
        goto LABEL_71;
      *(_QWORD *)&v57 = v10;
      memcpy_s(&Destination, 2uLL, v10, 2uLL);
      v12 = Destination;
      v55 = Destination;
LABEL_6:
      v8 = Buf1;
      goto LABEL_7;
    }
    v14 = v10;
    if ( v54 == 2 )
    {
      v14 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v13 )
        goto LABEL_71;
      *(_QWORD *)&v57 = v10;
      memcpy_s(&v55, 4uLL, v10, 4uLL);
      v12 = v55;
      goto LABEL_6;
    }
LABEL_7:
    v15 = v53;
    v56 = v53;
    if ( !v53 )
    {
      if ( (unsigned __int64)(v14 + 2) > v13 )
      {
LABEL_71:
        *((_QWORD *)this + 4) = v10;
        goto LABEL_72;
      }
      memcpy_s(&v56, 2uLL, v14, 2uLL);
      v15 = v56;
      v14 += 2;
      v8 = Buf1;
      v12 = v55;
    }
    v16 = &v14[v15];
    if ( (unsigned __int64)v16 > v13 )
      goto LABEL_71;
    *((_QWORD *)&v57 + 1) = v14;
    v10 = &v14[v15];
    v17 = a3 == v15 ? memcmp_0(v8, v14, a3) : a3 - v15;
    if ( v17 < 0 )
      break;
    v18 = *((_QWORD *)this + 2);
    if ( !v17 )
    {
      v19 = *((_WORD *)this + 3);
      v20 = 0;
      v21 = *((_BYTE *)this + 8);
      v22 = 0;
      v62 = 0;
      v59 = v19;
      v60 = v21;
      v61 = 0;
      v63 = 0LL;
      if ( !v18 )
      {
        v29 = Size;
        v37 = 0LL;
        v30 = v79;
        if ( !(_DWORD)v12 )
          goto LABEL_48;
        v35 = -1;
        while ( 1 )
        {
          v51 = (unsigned __int8 *)*((_QWORD *)this + 4);
          Source = v10;
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v59,
                  (unsigned __int8 **)&Source,
                  v51) )
            break;
          v35 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v59, v30, v29);
          if ( v35 <= 0 )
            goto LABEL_41;
          v10 = (char *)Source;
          if ( ++v20 >= v55 )
            goto LABEL_47;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v53, v20);
        goto LABEL_41;
      }
      v23 = *((_QWORD *)this + 4) - (_QWORD)v16;
      if ( v18 == 4 )
        v24 = v23 >> 2;
      else
        v24 = v23 / v18;
      if ( (unsigned int)v12 > v24 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v53, v24);
        v18 = *((_QWORD *)this + 2);
        v19 = *((_WORD *)this + 3);
        v21 = *((_BYTE *)this + 8);
        v22 = v62;
        v12 = v55;
      }
      *(_OWORD *)Buf2 = 0LL;
      v64 = v19;
      v25 = &v16[v12 * v18];
      v65 = v21;
      v70 = v25;
      v66 = 0;
      v67 = 0;
      if ( v12 )
      {
        v26 = v16;
        Source = v16;
        while ( 1 )
        {
          v27 = *((_QWORD *)this + 4);
          v10 = &v26[*((_QWORD *)this + 2) * (v12 >> 1)];
          v28 = v10;
          if ( v65 == 1 )
          {
            v28 = v10 + 2;
            if ( (unsigned __int64)(v10 + 2) > v27 )
              goto LABEL_25;
            Buf2[0] = &v26[*((_QWORD *)this + 2) * (v12 >> 1)];
            memcpy_s(&Destination, 2uLL, v10, 2uLL);
            v66 = Destination;
          }
          else
          {
            if ( v65 != 2 )
              goto LABEL_22;
            v28 = v10 + 4;
            if ( (unsigned __int64)(v10 + 4) > v27 )
              goto LABEL_25;
            Buf2[0] = &v26[*((_QWORD *)this + 2) * (v12 >> 1)];
            memcpy_s(&v66, 4uLL, v10, 4uLL);
          }
          v26 = (char *)Source;
LABEL_22:
          LOWORD(v20) = v64;
          v67 = v64;
          if ( v64 )
            goto LABEL_23;
          v69 = v28 + 2;
          if ( (unsigned __int64)(v28 + 2) <= v27 )
          {
            memcpy_s(&v67, 2uLL, v28, 2uLL);
            v26 = (char *)Source;
            v28 = v69;
            LOWORD(v20) = v67;
LABEL_23:
            if ( (unsigned __int64)&v28[(unsigned __int16)v20] <= v27 )
            {
              Buf2[1] = v28;
              v10 = &v28[(unsigned __int16)v20];
            }
          }
LABEL_25:
          v29 = Size;
          v30 = v79;
          if ( Size == (unsigned __int16)v20 )
          {
            v31 = memcmp_0(v79, Buf2[1], Size);
            v26 = (char *)Source;
            v32 = v31;
          }
          else
          {
            v32 = Size - (unsigned __int16)v20;
          }
          if ( v32 <= 0 )
            v12 >>= 1;
          else
            v12 += -1LL - (v12 >> 1);
          if ( v32 <= 0 )
            v10 = v26;
          Source = v10;
          v26 = v10;
          if ( !v12 )
          {
            v22 = v62;
            v25 = v70;
            goto LABEL_33;
          }
        }
      }
      v29 = Size;
      v30 = v79;
LABEL_33:
      if ( v10 >= v25 )
      {
LABEL_47:
        v37 = 0LL;
LABEL_48:
        Source = v10;
        if ( v10 )
        {
          v38 = 1;
          v39 = 0LL;
          goto LABEL_50;
        }
        return 1;
      }
      v33 = v10;
      v34 = *((_QWORD *)this + 4);
      if ( v60 == 1 )
      {
        v33 = v10 + 2;
        if ( (unsigned __int64)(v10 + 2) > v34 )
          goto LABEL_104;
        *(_QWORD *)&v63 = v10;
        memcpy_s(&v58, 2uLL, v10, 2uLL);
        v61 = v58;
      }
      else if ( v60 == 2 )
      {
        v33 = v10 + 4;
        if ( (unsigned __int64)(v10 + 4) > v34 )
          goto LABEL_104;
        *(_QWORD *)&v63 = v10;
        memcpy_s(&v61, 4uLL, v10, 4uLL);
      }
      v22 = v59;
      v62 = v59;
      if ( !v59 )
      {
        if ( (unsigned __int64)(v33 + 2) > v34 )
        {
          v30 = v79;
          goto LABEL_104;
        }
        memcpy_s(&v62, 2uLL, v33, 2uLL);
        v22 = v62;
        v33 += 2;
        v30 = v79;
      }
      if ( (unsigned __int64)&v33[v22] <= v34 )
      {
        *((_QWORD *)&v63 + 1) = v33;
        goto LABEL_39;
      }
LABEL_104:
      v33 = (char *)*((_QWORD *)&v63 + 1);
LABEL_39:
      if ( v29 == v22 )
        v35 = memcmp_0(v30, v33, v29);
      else
        v35 = v29 - v22;
LABEL_41:
      if ( !v35 )
      {
        if ( v60 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v59, a6 + v61);
        }
        else if ( !*((_BYTE *)this + 56) )
        {
          v36 = 0;
LABEL_45:
          *((_BYTE *)this + 56) = v36;
          return 1;
        }
        v36 = 1;
        goto LABEL_45;
      }
      goto LABEL_47;
    }
    Source = v16;
    if ( v18 )
    {
      v48 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      if ( v18 == 4 )
        v49 = v48 >> 2;
      else
        v49 = v48 / v18;
      if ( (unsigned int)v12 > v49 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v53, v49);
        v18 = *((_QWORD *)this + 2);
        v12 = v55;
      }
      v10 = &v16[v18 * (unsigned int)v12];
    }
    else
    {
      v64 = *((_WORD *)this + 3);
      v65 = *((_BYTE *)this + 8);
      v66 = 0;
      v50 = 0;
      v67 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( (_DWORD)v12 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v64,
                  (unsigned __int8 **)&Source,
                  *((unsigned __int8 **)this + 4)) )
            break;
          ++v50;
        }
        while ( v50 < v55 );
        v10 = (char *)Source;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v53, v50);
      v12 = v55;
    }
    v8 = Buf1;
  }
  v8 = Buf1;
  v10 = v69;
  Source = v69;
LABEL_72:
  v55 = 1;
  *(_QWORD *)&v57 = 0LL;
  v56 = a3;
  *((_QWORD *)&v57 + 1) = v8;
  v39 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v53);
  LOWORD(v29) = Size;
  v38 = 0;
  v30 = v79;
LABEL_50:
  v40 = *((unsigned __int16 *)this + 3);
  v41 = *((_BYTE *)this + 8);
  v71 = v40;
  v72 = v41;
  v73 = a6;
  v74 = v29;
  v75 = v37;
  v76 = v30;
  if ( (_WORD)v40 )
    v42 = v40;
  else
    v42 = (unsigned __int16)v29 + 2LL;
  if ( v41 == 1 )
  {
    v42 += 2LL;
  }
  else if ( v41 == 2 )
  {
    v42 += 4LL;
  }
  v43 = *((_QWORD *)this + 4);
  v44 = v42 + v39;
  v45 = *((_QWORD *)this + 5);
  if ( v43 < v45 )
    v37 = v45 - v43;
  if ( v37 >= v44 )
  {
    memmove_s(&v10[v44], v45 - v44 - (_QWORD)v10, v10, v43 - (_QWORD)v10);
    v46 = (char *)(v44 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v46;
    if ( v38 )
    {
      if ( v54 )
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v53, v55 + 1);
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v53, (char **)&Source, v46);
    }
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v71,
      (char **)&Source,
      *((char **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
