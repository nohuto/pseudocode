/*
 * XREFs of ?InitializeAppId@CSearchPaneBrokerWrapper@@UEAAJPEBG@Z @ 0x180360D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803608C4 (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::InitializeAppId(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, __int64 *); // rcx
  int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 16);
  v3 = 0;
  if ( *v2 )
  {
    v6 = 0LL;
    v3 = Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(v2, &v6);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  }
  return (unsigned int)v3;
}
