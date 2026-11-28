/*
 * XREFs of ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x180385204
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXXZ @ 0x1803851B0 (-evaluate@-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18037CD48 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 */

void __fastcall _tip_ApplyFilterTip::evaluate(_tip_ApplyFilterTip *this, const char *a2)
{
  __int64 v2; // rbx
  __int16 v3; // ax
  const char *v4; // r9
  const char *v5; // rax
  __int16 v6; // cx
  char *v7; // rsi
  const char *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rdx
  const char *v11; // rdx
  const char *v12; // rdx
  const char *v13; // rdx

  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return;
    *(_BYTE *)(v2 + 72) = 3;
    v3 = 0x4000;
LABEL_35:
    *(_QWORD *)(v2 + 80) = 0LL;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)v2 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 72) )
      return;
    *(_BYTE *)(v2 + 72) = 3;
    v3 = 16385;
    goto LABEL_35;
  }
  if ( !*((_BYTE *)this + 9) )
  {
    if ( *((_BYTE *)this + 8) )
    {
      v5 = tip::details::reason_string((tip::details *)"reason::filter_with_allfiletypes", a2);
      if ( *(_BYTE *)(v2 + 72) )
        return;
      v6 = 1;
      *(_BYTE *)(v2 + 72) = 1;
    }
    else
    {
      v7 = (char *)this + 16;
      if ( std::wstring::_Equal((char *)this + 16, (char *)L"Word") )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::filter_with_word", v8);
        if ( *(_BYTE *)(v2 + 72) )
          return;
        *(_BYTE *)(v2 + 72) = 1;
        v6 = 2;
      }
      else
      {
        if ( std::wstring::_Equal(v7, (char *)L"Excel") )
        {
          v4 = tip::details::reason_string((tip::details *)"reason::filter_with_excel", v9);
          if ( *(_BYTE *)(v2 + 72) )
            return;
          *(_BYTE *)(v2 + 72) = 1;
          v3 = 3;
          goto LABEL_10;
        }
        if ( std::wstring::_Equal(v7, (char *)L"PowerPoint") )
        {
          v5 = tip::details::reason_string((tip::details *)"reason::filter_with_powerpoint", v10);
          if ( *(_BYTE *)(v2 + 72) )
            return;
          *(_BYTE *)(v2 + 72) = 1;
          v6 = 4;
        }
        else if ( std::wstring::_Equal(v7, (char *)L"Image") )
        {
          v5 = tip::details::reason_string((tip::details *)"reason::filter_with_images", v11);
          if ( *(_BYTE *)(v2 + 72) )
            return;
          *(_BYTE *)(v2 + 72) = 1;
          v6 = 5;
        }
        else if ( std::wstring::_Equal(v7, (char *)L"Video") )
        {
          v5 = tip::details::reason_string((tip::details *)"reason::filter_with_videos", v12);
          if ( *(_BYTE *)(v2 + 72) )
            return;
          *(_BYTE *)(v2 + 72) = 1;
          v6 = 6;
        }
        else
        {
          if ( !std::wstring::_Equal(v7, (char *)L"PDF") )
          {
            if ( *(_BYTE *)(v2 + 72) )
              return;
            v3 = 0x8000;
            *(_BYTE *)(v2 + 72) = 1;
            goto LABEL_35;
          }
          v5 = tip::details::reason_string((tip::details *)"reason::filter_with_pdf", v13);
          if ( *(_BYTE *)(v2 + 72) )
            return;
          *(_BYTE *)(v2 + 72) = 1;
          v6 = 7;
        }
      }
    }
    *(_WORD *)(v2 + 74) = v6;
    *(_QWORD *)(v2 + 80) = v5;
    return;
  }
  v4 = tip::details::reason_string((tip::details *)"reason::filter_not_specified", a2);
  if ( *(_BYTE *)(v2 + 72) )
    return;
  *(_BYTE *)(v2 + 72) = 3;
  v3 = 8;
LABEL_10:
  *(_QWORD *)(v2 + 80) = v4;
LABEL_36:
  *(_WORD *)(v2 + 74) = v3;
}
