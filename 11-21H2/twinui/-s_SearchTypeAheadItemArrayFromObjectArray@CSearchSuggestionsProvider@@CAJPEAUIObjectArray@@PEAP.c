/*
 * XREFs of ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x180365270
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00377e_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_a95fec8a84d9c093855208333b00377e_@@@Z @ 0x180363FB0 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00.c)
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f77172940_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_aec159daf75c9a566e43618f77172940_@@@Z @ 0x180364078 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f7717.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x1803653A8 (-s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAh.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
        struct IObjectArray *a1,
        struct SEARCH_TYPEAHEAD_ITEM **a2,
        unsigned int *a3)
{
  struct ISearchTypeAheadResult *v3; // rbx
  struct IObjectArrayVtbl *lpVtbl; // rax
  int v6; // esi
  unsigned int v7; // r14d
  struct ISearchTypeAheadResult *v8; // r12
  unsigned int i; // r15d
  struct IObjectArrayVtbl *v10; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  void *v13; // [rsp+80h] [rbp+48h] BYREF
  struct SEARCH_TYPEAHEAD_ITEM **v14; // [rsp+88h] [rbp+50h]
  unsigned int *v15; // [rsp+90h] [rbp+58h]
  struct ISearchTypeAheadResult *v16; // [rsp+98h] [rbp+60h] BYREF

  v15 = a3;
  v14 = a2;
  v3 = 0LL;
  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  *a3 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, void **))lpVtbl->GetCount)(a1, &v13);
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    if ( is_mul_ok((unsigned int)v13, 0x40uLL) )
    {
      v6 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v13, 1, (unsigned __int64)(unsigned int)v13 << 6, (void **)&v16);
      if ( v6 < 0 )
      {
        v3 = v16;
      }
      else
      {
        v7 = 0;
        v8 = v16;
        for ( i = 0; i < (unsigned int)v13; ++i )
        {
          v10 = a1->lpVtbl;
          v16 = 0LL;
          GetAt = v10->GetAt;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct ISearchTypeAheadResult **))GetAt)(
                 a1,
                 i,
                 &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
                 &v16) >= 0
            && CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
                 v16,
                 (struct ISearchTypeAheadResult *)((char *)v8 + 64 * (unsigned __int64)v7)) >= 0 )
          {
            ++v7;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        }
        *v14 = v8;
        *v15 = v7;
      }
    }
    else
    {
      v6 = -2147024362;
    }
    CoTaskMemFree(v3);
  }
  return (unsigned int)v6;
}
