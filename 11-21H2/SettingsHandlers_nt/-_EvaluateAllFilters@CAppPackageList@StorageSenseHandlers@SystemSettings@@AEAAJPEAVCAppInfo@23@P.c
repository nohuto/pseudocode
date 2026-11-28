/*
 * XREFs of ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18020DA40
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D2D4 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D75C (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2,
        unsigned __int8 *a3)
{
  int v6; // ebx
  unsigned int i; // edi
  __int64 v8; // rcx
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 1;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), &v10);
  for ( i = 0; v6 >= 0; ++i )
  {
    if ( i >= v10 || !*a3 )
      break;
    v11 = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 8) + 48LL))(
           *((_QWORD *)this + 8),
           i,
           &v11);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, struct SystemSettings::StorageSenseHandlers::CAppInfo *, unsigned __int8 *))(*(_QWORD *)v11 + 48LL))(
             v11,
             a2,
             a3);
    v8 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
