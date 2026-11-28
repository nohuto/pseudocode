/*
 * XREFs of ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1801568A0
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180157B10 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282560 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::ActionToProtocolMapping(
        LPCWCH lpString2,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  wchar_t **v3; // rdi
  unsigned __int64 v4; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-28h]

  v3 = off_180548AD0;
  *a2 = 0LL;
  v4 = -1LL;
  v7 = -2147023728;
  while ( CompareStringOrdinal((LPCWCH)*v3, -1, lpString2, -1, 1) != 2 )
  {
    v3 += 4;
    if ( v3 == (wchar_t **)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return v7;
  }
  v10 = v3[1];
  do
    ++v4;
  while ( v10[v4] );
  return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v4, bIgnoreCase, a2);
}
