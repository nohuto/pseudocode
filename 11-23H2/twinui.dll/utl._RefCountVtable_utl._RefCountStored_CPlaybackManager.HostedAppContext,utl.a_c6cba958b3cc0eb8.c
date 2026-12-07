/*
 * XREFs of ?_FreeRefCount@?$_RefCountVtable@V?$_RefCountStored@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@$0A@@utl@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall utl::_RefCountVtable<utl::_RefCountStored<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>,0>::_FreeRefCount(
        __int64 a1)
{
  operator delete(a1, (const struct std::nothrow_t *)&std::nothrow);
}
