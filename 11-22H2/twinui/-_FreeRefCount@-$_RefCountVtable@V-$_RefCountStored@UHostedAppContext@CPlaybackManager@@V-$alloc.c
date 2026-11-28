/*
 * XREFs of ?_FreeRefCount@?$_RefCountVtable@V?$_RefCountStored@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@$0A@@utl@@UEAAXXZ @ 0x180347780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall utl::_RefCountVtable<utl::_RefCountStored<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>,0>::_FreeRefCount(
        void *a1)
{
  operator delete(a1, (const struct std::nothrow_t *)&std::nothrow);
}
