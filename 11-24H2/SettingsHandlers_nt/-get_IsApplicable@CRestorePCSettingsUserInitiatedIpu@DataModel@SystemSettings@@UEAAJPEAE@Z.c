/*
 * XREFs of ?get_IsApplicable@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180151DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C31C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::get_IsApplicable(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *this,
        unsigned __int8 *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 *v10; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *v11; // [rsp+48h] [rbp+10h] BYREF
  char *v12; // [rsp+50h] [rbp+18h]

  v4 = (SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *)((char *)this + 264);
  v12 = (char *)this + 264;
  std::_Mutex_base::lock((SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *)((char *)this + 264));
  v10 = a2;
  v11 = this;
  v5 = *(_QWORD *)(*((_QWORD *)this + 11) + 128LL);
  if ( !v5 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v6 = (*(__int64 (__fastcall **)(__int64, SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu **, unsigned __int8 **))(*(_QWORD *)v5 + 16LL))(
         v5,
         &v11,
         &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    _Mtx_unlock(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\Restore.h",
      (const char *)(unsigned int)v6);
    _Mtx_unlock(v4);
    return v7;
  }
}
