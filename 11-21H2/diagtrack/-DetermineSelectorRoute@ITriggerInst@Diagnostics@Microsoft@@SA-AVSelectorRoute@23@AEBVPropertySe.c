/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180038A60
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180038640 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180038888 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180038FDC (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x1800A5308 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180122C00 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180144D60 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180250150 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(_WORD *a1, char **a2)
{
  char *v2; // rbx
  __int64 v5; // r10
  const wchar_t *v6; // rax
  __int64 i; // rcx
  wchar_t v8; // dx
  const wchar_t *v9; // rax
  __int64 j; // rcx
  wchar_t v11; // dx
  const wchar_t *v12; // rax
  __int64 k; // rcx
  wchar_t v14; // dx
  const wchar_t *v15; // rax
  __int64 m; // rcx
  wchar_t v17; // dx
  const wchar_t *v18; // rax
  __int64 n; // rcx
  wchar_t v20; // dx
  const wchar_t *v21; // rax
  __int64 ii; // rcx
  wchar_t v23; // dx
  const wchar_t *v24; // rax
  __int64 jj; // rcx
  wchar_t v26; // dx
  const wchar_t *v27; // rax
  __int64 kk; // rcx
  wchar_t v29; // dx
  const wchar_t *v30; // rax
  __int64 mm; // rcx
  wchar_t v32; // dx
  const wchar_t *v33; // rax
  __int64 nn; // rcx
  wchar_t v35; // dx
  const wchar_t *v36; // rax
  __int64 i1; // rcx
  wchar_t v38; // dx
  const wchar_t *v39; // rax
  __int64 i2; // rcx
  wchar_t v41; // dx
  const wchar_t *v42; // rax
  __int64 i3; // rcx
  wchar_t v44; // dx
  const wchar_t *v45; // rax
  __int64 i4; // rcx
  wchar_t v47; // dx
  const wchar_t *v48; // rax
  __int64 i5; // rcx
  wchar_t v50; // dx
  const wchar_t *v51; // rax
  __int64 i6; // rcx
  wchar_t v53; // dx
  const wchar_t *v54; // rax
  signed __int64 v55; // rbx
  wchar_t v56; // cx

  v2 = *a2;
  if ( a2[1] - *a2 == 40 )
  {
    v5 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    if ( v5 == 4 )
    {
      v6 = L"_pid";
      for ( i = 4LL; ; --i )
      {
        v8 = *(const wchar_t *)((char *)v6 + v2 - (char *)L"_pid");
        if ( v8 < *v6 || v8 > *v6 )
          break;
        if ( i == 1 )
        {
          *a1 = 1;
          return a1;
        }
        ++v6;
      }
      v9 = L"_tid";
      for ( j = 4LL; ; --j )
      {
        v11 = *(const wchar_t *)((char *)v9 + v2 - (char *)L"_tid");
        if ( v11 < *v9 || v11 > *v9 )
          break;
        if ( j == 1 )
        {
          *a1 = 2;
          return a1;
        }
        ++v9;
      }
      v12 = L"_aid";
      for ( k = 4LL; ; --k )
      {
        v14 = *(const wchar_t *)((char *)v12 + v2 - (char *)L"_aid");
        if ( v14 < *v12 || v14 > *v12 )
          break;
        if ( k == 1 )
        {
          *a1 = 3;
          return a1;
        }
        ++v12;
      }
    }
    if ( v5 == 7 )
    {
      v15 = L"_opcode";
      for ( m = 7LL; ; --m )
      {
        v17 = *(const wchar_t *)((char *)v15 + v2 - (char *)L"_opcode");
        if ( v17 < *v15 || v17 > *v15 )
          break;
        if ( m == 1 )
        {
          *a1 = 4;
          return a1;
        }
        ++v15;
      }
    }
    if ( v5 == 10 )
    {
      v18 = L"_timestamp";
      for ( n = 10LL; ; --n )
      {
        v20 = *(const wchar_t *)((char *)v18 + v2 - (char *)L"_timestamp");
        if ( v20 < *v18 || v20 > *v18 )
          break;
        if ( n == 1 )
        {
          *a1 = 5;
          return a1;
        }
        ++v18;
      }
    }
    if ( v5 == 6 )
    {
      v21 = L"_appid";
      for ( ii = 6LL; ; --ii )
      {
        v23 = *(const wchar_t *)((char *)v21 + v2 - (char *)L"_appid");
        if ( v23 < *v21 || v23 > *v21 )
          break;
        if ( ii == 1 )
        {
          *a1 = 6;
          return a1;
        }
        ++v21;
      }
    }
    if ( v5 == 7 )
    {
      v24 = L"_appver";
      for ( jj = 7LL; ; --jj )
      {
        v26 = *(const wchar_t *)((char *)v24 + v2 - (char *)L"_appver");
        if ( v26 < *v24 || v26 > *v24 )
          break;
        if ( jj == 1 )
        {
          *a1 = 7;
          return a1;
        }
        ++v24;
      }
    }
    if ( v5 == 5 )
    {
      v27 = L"_cpid";
      for ( kk = 5LL; ; --kk )
      {
        v29 = *(const wchar_t *)((char *)v27 + v2 - (char *)L"_cpid");
        if ( v29 < *v27 || v29 > *v27 )
          break;
        if ( kk == 1 )
        {
          *a1 = 8;
          return a1;
        }
        ++v27;
      }
    }
    if ( v5 == 10 )
    {
      v30 = L"_eventname";
      for ( mm = 10LL; ; --mm )
      {
        v32 = *(const wchar_t *)((char *)v30 + v2 - (char *)L"_eventname");
        if ( v32 < *v30 || v32 > *v30 )
          break;
        if ( mm == 1 )
        {
          *a1 = 9;
          return a1;
        }
        ++v30;
      }
    }
    if ( v5 == 12 )
    {
      v33 = L"_containerid";
      for ( nn = 12LL; ; --nn )
      {
        v35 = *(const wchar_t *)((char *)v33 + v2 - (char *)L"_containerid");
        if ( v35 < *v33 || v35 > *v33 )
          break;
        if ( nn == 1 )
        {
          *a1 = 10;
          return a1;
        }
        ++v33;
      }
    }
    if ( v5 == 14 )
    {
      v36 = L"_containertype";
      for ( i1 = 14LL; ; --i1 )
      {
        v38 = *(const wchar_t *)((char *)v36 + v2 - (char *)L"_containertype");
        if ( v38 < *v36 || v38 > *v36 )
          break;
        if ( i1 == 1 )
        {
          *a1 = 11;
          return a1;
        }
        ++v36;
      }
    }
    if ( v5 == 4 )
    {
      v39 = L"_sid";
      for ( i2 = 4LL; ; --i2 )
      {
        v41 = *(const wchar_t *)((char *)v39 + v2 - (char *)L"_sid");
        if ( v41 < *v39 || v41 > *v39 )
          break;
        if ( i2 == 1 )
        {
          *a1 = 12;
          return a1;
        }
        ++v39;
      }
    }
    if ( v5 == 7 )
    {
      v42 = L"_bootid";
      for ( i3 = 7LL; ; --i3 )
      {
        v44 = *(const wchar_t *)((char *)v42 + v2 - (char *)L"_bootid");
        if ( v44 < *v42 || v44 > *v42 )
          break;
        if ( i3 == 1 )
        {
          *a1 = 13;
          return a1;
        }
        ++v42;
      }
    }
    if ( v5 == 13 )
    {
      v45 = L"_appsessionid";
      for ( i4 = 13LL; ; --i4 )
      {
        v47 = *(const wchar_t *)((char *)v45 + v2 - (char *)L"_appsessionid");
        if ( v47 < *v45 || v47 > *v45 )
          break;
        if ( i4 == 1 )
        {
          *a1 = 14;
          return a1;
        }
        ++v45;
      }
    }
    if ( v5 == 8 )
    {
      v48 = L"_shellid";
      for ( i5 = 8LL; ; --i5 )
      {
        v50 = *(const wchar_t *)((char *)v48 + v2 - (char *)L"_shellid");
        if ( v50 < *v48 || v50 > *v48 )
          break;
        if ( i5 == 1 )
        {
          *a1 = 15;
          return a1;
        }
        ++v48;
      }
    }
    if ( v5 == 5 )
    {
      v51 = L"_raid";
      for ( i6 = 5LL; ; --i6 )
      {
        v53 = *(const wchar_t *)((char *)v51 + v2 - (char *)L"_raid");
        if ( v53 < *v51 || v53 > *v51 )
          break;
        if ( i6 == 1 )
        {
          *a1 = 16;
          return a1;
        }
        ++v51;
      }
    }
    if ( v5 == 3 )
    {
      v54 = L"_cv";
      v55 = v2 - (char *)L"_cv";
      while ( 1 )
      {
        v56 = *(const wchar_t *)((char *)v54 + v55);
        if ( v56 < *v54 || v56 > *v54 )
          break;
        if ( v5 == 1 )
        {
          *a1 = 17;
          return a1;
        }
        --v5;
        ++v54;
      }
    }
  }
  *a1 = 0;
  return a1;
}
