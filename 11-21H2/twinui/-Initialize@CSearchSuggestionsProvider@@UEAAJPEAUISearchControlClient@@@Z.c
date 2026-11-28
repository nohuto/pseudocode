/*
 * XREFs of ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z @ 0x1803647D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Initialize(
        CSearchSuggestionsProvider *this,
        struct ISearchControlClient *a2)
{
  struct ISearchControlClient *v2; // rax
  struct ISearchControlClient *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct ISearchControlClient *)*((_QWORD *)this + 16);
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ISearchControlClient *))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = (struct ISearchControlClient *)*((_QWORD *)this + 16);
    }
    v6 = v2;
    *((_QWORD *)this + 16) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  }
  return 0LL;
}
