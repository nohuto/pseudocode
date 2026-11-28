/*
 * XREFs of ?Close@CSearchSuggestionsProvider@@UEAAJXZ @ 0x18035F490
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x18035F860 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Close(CSearchSuggestionsProvider *this)
{
  IUnknown **v1; // rbx

  v1 = (IUnknown **)((char *)this + 24);
  if ( *((_DWORD *)this + 8) )
  {
    ((void (__fastcall *)(IUnknown *))(*v1)->__vftable[4].QueryInterface)(*v1);
    *((_DWORD *)this + 8) = 0;
  }
  if ( *v1 )
  {
    IUnknown_SetSite(*v1, 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  return 0LL;
}
