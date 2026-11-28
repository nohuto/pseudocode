/*
 * XREFs of SystemSettings::DataModel::Details::_dynamic_atexit_destructor_for__s_handlersResourceMapCache__ @ 0x1802DA6D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::DataModel::Details::_dynamic_atexit_destructor_for__s_handlersResourceMapCache__()
{
  __int64 result; // rax

  if ( SystemSettings::DataModel::Details::s_handlersResourceMapCache )
    return (*(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMapCache
                                                                                   + 16LL))(SystemSettings::DataModel::Details::s_handlersResourceMapCache);
  return result;
}
