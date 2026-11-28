/*
 * XREFs of ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x180244084
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXXZ @ 0x180244030 (-evaluate@-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800D9C20 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ApplyFilterTip::evaluate(_tip_ApplyFilterTip *this, const char *a2)
{
  __int64 v2; // r9
  __int16 v3; // ax
  __int64 v4; // r9
  const char *v5; // r10
  char v6; // r11
  const char *v7; // rax
  __int64 v8; // r9
  char v9; // r11
  char v10; // r10
  char *v11; // rcx
  char *v12; // rax
  unsigned __int16 v13; // r8
  const char *v14; // rdx
  __int64 v15; // rdi
  signed __int64 v16; // rax
  bool v17; // cc
  unsigned __int16 v18; // r8
  char *v19; // rdx
  __int64 v20; // rbx
  unsigned __int16 v21; // r8
  const wchar_t *v22; // rax
  __int64 v23; // rbp
  const char *v24; // rdx
  bool v25; // cc
  wchar_t v26; // r8
  char *v27; // rdx
  __int64 v28; // rax
  unsigned __int16 v29; // di
  const wchar_t *v30; // r8
  const char *v31; // rdx
  bool v32; // cc
  wchar_t v33; // di
  char *v34; // rdx
  unsigned __int16 v35; // r8
  const wchar_t *v36; // rax
  __int64 v37; // rbp
  const char *v38; // rdx
  bool v39; // cc
  wchar_t v40; // r8
  char *v41; // rdx
  __int64 v42; // rbp
  unsigned __int16 v43; // r8
  const wchar_t *v44; // rax
  const char *v45; // rdx
  bool v46; // cc
  wchar_t v47; // r8
  __int64 v48; // rax
  unsigned __int16 v49; // r8
  const char *v50; // rdx
  signed __int64 v51; // rcx
  bool v52; // cc
  unsigned __int16 v53; // r8
  char v54; // r11
  const char *v55; // rcx
  char v56; // r10
  char v57; // r11
  char v58; // r11
  char v59; // r11
  char v60; // r10
  char v61; // r11
  __int16 v62; // cx
  char v63; // r11

  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return;
    *(_BYTE *)(v2 + 72) = 3;
    v3 = 0x4000;
    goto LABEL_78;
  }
  if ( (*(_DWORD *)v2 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return;
    *(_BYTE *)(v2 + 72) = 3;
    v3 = 16385;
    goto LABEL_78;
  }
  if ( *((_BYTE *)this + 9) )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::filter_not_specified", a2);
    if ( *(_BYTE *)(v4 + 72) == v6 )
    {
      *(_QWORD *)(v4 + 80) = v5;
      *(_BYTE *)(v4 + 72) = 3;
      *(_WORD *)(v4 + 74) = 8;
    }
    return;
  }
  if ( *((_BYTE *)this + 8) )
  {
    v7 = tip::details::reason_string((tip::details *)"reason::filter_with_allfiletypes", a2);
    if ( *(_BYTE *)(v8 + 72) == v9 )
    {
      v10 = 1;
      *(_WORD *)(v8 + 74) = 1;
LABEL_11:
      *(_BYTE *)(v8 + 72) = v10;
LABEL_12:
      *(_QWORD *)(v8 + 80) = v7;
    }
  }
  else
  {
    v11 = (char *)this + 16;
    v12 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v12 = *(char **)v11;
    if ( *((_QWORD *)v11 + 2) == 4LL )
    {
      v13 = *(_WORD *)v12;
      v14 = L"Word";
      v15 = 4LL;
      if ( *(_WORD *)v12 >= 0x57u )
      {
        v16 = v12 - L"Word";
        v17 = v13 <= 0x57u;
        while ( v17 )
        {
          if ( v15 == 1 )
          {
            v7 = tip::details::reason_string((tip::details *)"reason::filter_with_word", v14);
            if ( *(_BYTE *)(v8 + 72) != v54 )
              return;
            *(_WORD *)(v8 + 74) = 2;
            goto LABEL_11;
          }
          v14 += 2;
          --v15;
          v18 = *(_WORD *)&v14[v16];
          v17 = v18 <= *(_WORD *)v14;
          if ( v18 < *(_WORD *)v14 )
            break;
        }
      }
    }
    v19 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v19 = *(char **)v11;
    v20 = 5LL;
    if ( *((_QWORD *)v11 + 2) == 5LL )
    {
      v21 = *(_WORD *)v19;
      v22 = L"Excel";
      v23 = 5LL;
      if ( *(_WORD *)v19 >= 0x45u )
      {
        v24 = (const char *)(v19 - (char *)L"Excel");
        v25 = v21 <= 0x45u;
        while ( v25 )
        {
          if ( v23 == 1 )
          {
            v55 = tip::details::reason_string((tip::details *)"reason::filter_with_excel", v24);
            if ( *(_BYTE *)(v2 + 72) != v57 )
              return;
            *(_BYTE *)(v2 + 72) = v56;
            v3 = 3;
            *(_QWORD *)(v2 + 80) = v55;
            goto LABEL_79;
          }
          ++v22;
          --v23;
          v26 = *(const wchar_t *)((char *)v22 + (_QWORD)v24);
          v25 = v26 <= *v22;
          if ( v26 < *v22 )
            break;
        }
      }
    }
    v27 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v27 = *(char **)v11;
    v28 = 10LL;
    if ( *((_QWORD *)v11 + 2) == 10LL )
    {
      v29 = *(_WORD *)v27;
      v30 = L"PowerPoint";
      if ( *(_WORD *)v27 >= 0x50u )
      {
        v31 = (const char *)(v27 - (char *)L"PowerPoint");
        v32 = v29 <= 0x50u;
        while ( v32 )
        {
          if ( v28 == 1 )
          {
            v7 = tip::details::reason_string((tip::details *)"reason::filter_with_powerpoint", v31);
            if ( *(_BYTE *)(v8 + 72) != v58 )
              return;
            *(_WORD *)(v8 + 74) = 4;
            goto LABEL_11;
          }
          ++v30;
          --v28;
          v33 = *(_WORD *)&v31[(_QWORD)v30];
          v32 = v33 <= *v30;
          if ( v33 < *v30 )
            break;
        }
      }
    }
    v34 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v34 = *(char **)v11;
    if ( *((_QWORD *)v11 + 2) == 5LL )
    {
      v35 = *(_WORD *)v34;
      v36 = L"Image";
      v37 = 5LL;
      if ( *(_WORD *)v34 >= 0x49u )
      {
        v38 = (const char *)(v34 - (char *)L"Image");
        v39 = v35 <= 0x49u;
        while ( v39 )
        {
          if ( v37 == 1 )
          {
            v7 = tip::details::reason_string((tip::details *)"reason::filter_with_images", v38);
            if ( *(_BYTE *)(v8 + 72) != v59 )
              return;
            *(_WORD *)(v8 + 74) = 5;
            goto LABEL_11;
          }
          ++v36;
          --v37;
          v40 = *(_WORD *)&v38[(_QWORD)v36];
          v39 = v40 <= *v36;
          if ( v40 < *v36 )
            break;
        }
      }
    }
    v41 = v11;
    v42 = *((_QWORD *)v11 + 2);
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v41 = *(char **)v11;
    if ( v42 == 5 )
    {
      v43 = *(_WORD *)v41;
      v44 = L"Video";
      if ( *(_WORD *)v41 >= 0x56u )
      {
        v45 = (const char *)(v41 - (char *)L"Video");
        v46 = v43 <= 0x56u;
        while ( v46 )
        {
          if ( v20 == 1 )
          {
            v7 = tip::details::reason_string((tip::details *)"reason::filter_with_videos", v45);
            if ( *(_BYTE *)(v8 + 72) != v61 )
              return;
            v62 = 6;
LABEL_73:
            *(_BYTE *)(v8 + 72) = v60;
            *(_WORD *)(v8 + 74) = v62;
            goto LABEL_12;
          }
          ++v44;
          --v20;
          v47 = *(_WORD *)&v45[(_QWORD)v44];
          v46 = v47 <= *v44;
          if ( v47 < *v44 )
            break;
        }
      }
    }
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(char **)v11;
    v48 = 3LL;
    if ( v42 == 3 )
    {
      v49 = *(_WORD *)v11;
      v50 = L"PDF";
      if ( *(_WORD *)v11 >= 0x50u )
      {
        v51 = v11 - L"PDF";
        v52 = v49 <= 0x50u;
        while ( v52 )
        {
          if ( v48 == 1 )
          {
            v7 = tip::details::reason_string((tip::details *)"reason::filter_with_pdf", v50);
            if ( *(_BYTE *)(v8 + 72) != v63 )
              return;
            v62 = 7;
            goto LABEL_73;
          }
          v50 += 2;
          --v48;
          v53 = *(_WORD *)&v50[v51];
          v52 = v53 <= *(_WORD *)v50;
          if ( v53 < *(_WORD *)v50 )
            break;
        }
      }
    }
    if ( !*(_BYTE *)(v2 + 72) )
    {
      *(_BYTE *)(v2 + 72) = 1;
      v3 = 0x8000;
LABEL_78:
      *(_QWORD *)(v2 + 80) = 0LL;
LABEL_79:
      *(_WORD *)(v2 + 74) = v3;
    }
  }
}
