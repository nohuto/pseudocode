/*
 * XREFs of _dynamic_atexit_destructor_for___Module__ @ 0x1802D9EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z @ 0x180064118 (-AtlCallTermFunc@ATL@@YAXPEAU_ATL_MODULE70@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void dynamic_atexit_destructor_for___Module__()
{
  _Module = (__int64)&ATL::CComModule::`vftable';
  if ( dword_1804093B8 )
  {
    if ( qword_1804093C0 )
    {
      ATL::AtlCallTermFunc((struct ATL::_ATL_MODULE70 *)&dword_1804093B8);
      qword_1804093C0 = 0LL;
    }
    if ( qword_1804093F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1804093F0 + 16LL))(qword_1804093F0);
    DeleteCriticalSection(&stru_1804093C8);
    dword_1804093B8 = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&dword_1804093B8);
}
