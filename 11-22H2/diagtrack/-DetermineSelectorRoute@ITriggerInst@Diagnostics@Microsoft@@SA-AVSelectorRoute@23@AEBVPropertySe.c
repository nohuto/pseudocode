/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180027F60
 * Callers:
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800229D0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180027A2C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027D80 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800297B0 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007CE5C (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x18007DD4C (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266A98 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(_WORD *a1, __int64 a2)
{
  char *v2; // r9
  char *v5; // r11
  __int64 v6; // r9
  const wchar_t *v7; // rax
  __int64 i; // rcx
  wchar_t v9; // dx
  const wchar_t *v10; // rax
  __int64 j; // rcx
  wchar_t v12; // dx
  const wchar_t *v13; // rax
  __int64 k; // rcx
  wchar_t v15; // dx
  const wchar_t *v16; // rax
  signed __int64 v17; // r11
  wchar_t v18; // cx
  wchar_t v19; // dx
  __int64 m; // rcx
  const wchar_t *v21; // rax
  const wchar_t *v22; // rax
  __int64 n; // rcx
  wchar_t v24; // dx
  const wchar_t *v25; // rax
  signed __int64 v26; // r11
  wchar_t v27; // cx
  wchar_t v28; // dx
  __int64 ii; // rcx
  const wchar_t *v30; // rax
  const wchar_t *v31; // rax
  signed __int64 v32; // r11
  wchar_t v33; // cx
  wchar_t v34; // dx
  __int64 jj; // rcx
  const wchar_t *v36; // rax
  const wchar_t *v37; // rax
  signed __int64 v38; // r11
  wchar_t v39; // cx
  wchar_t v40; // dx
  __int64 kk; // rcx
  const wchar_t *v42; // rax
  const wchar_t *v43; // rax
  signed __int64 v44; // r11
  wchar_t v45; // cx
  signed __int64 v46; // r11
  wchar_t v47; // cx
  const wchar_t *v48; // rax
  signed __int64 v49; // r11
  wchar_t v50; // cx
  const wchar_t *v51; // rax
  signed __int64 v52; // r11
  wchar_t v53; // cx
  const wchar_t *v54; // rax
  signed __int64 v55; // r11
  wchar_t v56; // cx
  const wchar_t *v57; // rax

  v2 = *(char **)a2;
  if ( *(_QWORD *)(a2 + 8) - *(_QWORD *)a2 != 40LL )
    goto LABEL_2;
  v5 = *(char **)a2;
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v5 = *(char **)v2;
  v6 = *((_QWORD *)v2 + 2);
  switch ( v6 )
  {
    case 4LL:
      v7 = L"_pid";
      for ( i = 4LL; ; --i )
      {
        v9 = *(const wchar_t *)((char *)v7 + v5 - (char *)L"_pid");
        if ( v9 > *v7 || v9 < *v7 )
          break;
        if ( i == 1 )
        {
          *a1 = 1;
          return a1;
        }
        ++v7;
      }
      v10 = L"_tid";
      for ( j = 4LL; ; --j )
      {
        v12 = *(const wchar_t *)((char *)v10 + v5 - (char *)L"_tid");
        if ( v12 > *v10 || v12 < *v10 )
          break;
        if ( j == 1 )
        {
          *a1 = 2;
          return a1;
        }
        ++v10;
      }
      v13 = L"_aid";
      for ( k = 4LL; ; --k )
      {
        v15 = *(const wchar_t *)((char *)v13 + v5 - (char *)L"_aid");
        if ( v15 > *v13 || v15 < *v13 )
          break;
        if ( k == 1 )
        {
          *a1 = 3;
          return a1;
        }
        ++v13;
      }
      v16 = L"_sid";
      v17 = v5 - (char *)L"_sid";
      while ( 1 )
      {
        v18 = *(const wchar_t *)((char *)v16 + v17);
        if ( v18 > *v16 || v18 < *v16 )
          break;
        if ( v6 == 1 )
        {
          *a1 = 12;
          return a1;
        }
        --v6;
        ++v16;
      }
      goto LABEL_2;
    case 7LL:
      v21 = L"_opcode";
      for ( m = 7LL; ; --m )
      {
        v19 = *(const wchar_t *)((char *)v21 + v5 - (char *)L"_opcode");
        if ( v19 > *v21 || v19 < *v21 )
          break;
        if ( m == 1 )
        {
          *a1 = 4;
          return a1;
        }
        ++v21;
      }
      v22 = L"_appver";
      for ( n = 7LL; ; --n )
      {
        v24 = *(const wchar_t *)((char *)v22 + v5 - (char *)L"_appver");
        if ( v24 > *v22 || v24 < *v22 )
          break;
        if ( n == 1 )
        {
          *a1 = 7;
          return a1;
        }
        ++v22;
      }
      v25 = L"_bootid";
      v26 = v5 - (char *)L"_bootid";
      while ( 1 )
      {
        v27 = *(const wchar_t *)((char *)v25 + v26);
        if ( v27 > *v25 || v27 < *v25 )
          break;
        if ( v6 == 1 )
        {
          *a1 = 13;
          return a1;
        }
        --v6;
        ++v25;
      }
      goto LABEL_2;
    case 10LL:
      v30 = L"_timestamp";
      for ( ii = 10LL; ; --ii )
      {
        v28 = *(const wchar_t *)((char *)v30 + v5 - (char *)L"_timestamp");
        if ( v28 > *v30 || v28 < *v30 )
          break;
        if ( ii == 1 )
        {
          *a1 = 5;
          return a1;
        }
        ++v30;
      }
      v31 = L"_eventname";
      v32 = v5 - (char *)L"_eventname";
      while ( 1 )
      {
        v33 = *(const wchar_t *)((char *)v31 + v32);
        if ( v33 > *v31 || v33 < *v31 )
          break;
        if ( v6 == 1 )
        {
          *a1 = 9;
          return a1;
        }
        --v6;
        ++v31;
      }
      goto LABEL_2;
    case 6LL:
      v36 = L"_appid";
      for ( jj = 6LL; ; --jj )
      {
        v34 = *(const wchar_t *)((char *)v36 + v5 - (char *)L"_appid");
        if ( v34 > *v36 || v34 < *v36 )
          break;
        if ( jj == 1 )
        {
          *a1 = 6;
          return a1;
        }
        ++v36;
      }
LABEL_72:
      if ( v6 == 3 )
      {
        v37 = L"_cv";
        v38 = v5 - (char *)L"_cv";
        while ( 1 )
        {
          v39 = *(const wchar_t *)((char *)v37 + v38);
          if ( v39 > *v37 || v39 < *v37 )
            break;
          if ( v6 == 1 )
          {
            *a1 = 17;
            return a1;
          }
          --v6;
          ++v37;
        }
      }
      goto LABEL_2;
    case 5LL:
      v42 = L"_cpid";
      for ( kk = 5LL; ; --kk )
      {
        v40 = *(const wchar_t *)((char *)v42 + v5 - (char *)L"_cpid");
        if ( v40 > *v42 || v40 < *v42 )
          break;
        if ( kk == 1 )
        {
          *a1 = 8;
          return a1;
        }
        ++v42;
      }
      v43 = L"_raid";
      v44 = v5 - (char *)L"_raid";
      while ( 1 )
      {
        v45 = *(const wchar_t *)((char *)v43 + v44);
        if ( v45 > *v43 || v45 < *v43 )
          break;
        if ( v6 == 1 )
        {
          *a1 = 16;
          return a1;
        }
        --v6;
        ++v43;
      }
      goto LABEL_2;
    case 12LL:
      v48 = L"_containerid";
      v46 = v5 - (char *)L"_containerid";
      while ( 1 )
      {
        v47 = *(const wchar_t *)((char *)v48 + v46);
        if ( v47 > *v48 || v47 < *v48 )
          break;
        if ( v6 == 1 )
        {
          *a1 = 10;
          return a1;
        }
        --v6;
        ++v48;
      }
      goto LABEL_2;
    case 14LL:
      v51 = L"_containertype";
      v49 = v5 - (char *)L"_containertype";
      while ( 1 )
      {
        v50 = *(const wchar_t *)((char *)v51 + v49);
        if ( v50 > *v51 || v50 < *v51 )
          break;
        if ( v6 == 1 )
        {
          *a1 = 11;
          return a1;
        }
        --v6;
        ++v51;
      }
      goto LABEL_2;
    case 13LL:
      v54 = L"_appsessionid";
      v52 = v5 - (char *)L"_appsessionid";
      while ( 1 )
      {
        v53 = *(const wchar_t *)((char *)v54 + v52);
        if ( v53 > *v54 || v53 < *v54 )
          break;
        if ( v6 == 1 )
        {
          *a1 = 14;
          return a1;
        }
        --v6;
        ++v54;
      }
      goto LABEL_2;
  }
  if ( v6 != 8 )
    goto LABEL_72;
  v57 = L"_shellid";
  v55 = v5 - (char *)L"_shellid";
  while ( 1 )
  {
    v56 = *(const wchar_t *)((char *)v57 + v55);
    if ( v56 > *v57 || v56 < *v57 )
      break;
    if ( v6 == 1 )
    {
      *a1 = 15;
      return a1;
    }
    --v6;
    ++v57;
  }
LABEL_2:
  *a1 = 0;
  return a1;
}
