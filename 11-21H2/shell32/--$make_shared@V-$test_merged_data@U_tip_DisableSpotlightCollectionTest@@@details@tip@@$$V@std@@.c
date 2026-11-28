/*
 * XREFs of ??$make_shared@V?$test_merged_data@U_tip_DisableSpotlightCollectionTest@@@details@tip@@$$V@std@@YA?AV?$shared_ptr@V?$test_merged_data@U_tip_DisableSpotlightCollectionTest@@@details@tip@@@0@XZ @ 0x180122924
 * Callers:
 *     ?start@?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180132798 (-start@-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<tip::details::test_merged_data<_tip_DisableSpotlightCollectionTest>,>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rdx

  v2 = (char *)operator new(0xA8uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_SetSpotlightCollectionTest>>::`vftable';
    *((_QWORD *)v2 + 4) = &tip::details::test_merged_data<_tip_DisableSpotlightCollectionTest>::c_details;
    *((_QWORD *)v2 + 7) = 0LL;
    *((_QWORD *)v2 + 8) = 0LL;
    *((_QWORD *)v2 + 9) = 0LL;
    *((_QWORD *)v2 + 10) = 0LL;
    *((_QWORD *)v2 + 11) = 0LL;
    *((_QWORD *)v2 + 12) = 0LL;
    *((_QWORD *)v2 + 3) = v2 + 16;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_DWORD *)v2 + 12) = 0;
    *(_OWORD *)(v2 + 104) = 0LL;
    *((_WORD *)v2 + 61) = -1;
    v2[120] = 0;
    *((_QWORD *)v2 + 16) = 0LL;
    *((_QWORD *)v2 + 17) = 0LL;
    *((_QWORD *)v2 + 18) = 0LL;
    *((_DWORD *)v2 + 38) = 0;
    *((_QWORD *)v2 + 2) = &tip::details::test_merged_data<_tip_SetSpotlightCollectionTest>::`vftable';
    *((_QWORD *)v2 + 20) = v2 + 48;
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 16;
  return a1;
}
