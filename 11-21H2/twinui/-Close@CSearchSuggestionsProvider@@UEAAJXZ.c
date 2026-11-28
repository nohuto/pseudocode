/*
 * XREFs of ?Close@CSearchSuggestionsProvider@@UEAAJXZ @ 0x1803646E0
 * Callers:
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x180364A90 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Close(CSearchSuggestionsProvider *this)
{
  IUnknown *v2; // rcx

  if ( *((_DWORD *)this + 8) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 96LL))(*((_QWORD *)this + 3));
    *((_DWORD *)this + 8) = 0;
  }
  v2 = (IUnknown *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  return 0LL;
}
