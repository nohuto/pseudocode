/*
 * XREFs of ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180284620
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1802844C0 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180284A44 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::Disable(Microsoft::Diagnostics::SevilleTenant *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9

  v1 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  v3 = *((_QWORD *)this + 99);
  if ( v3 )
    *(_BYTE *)(v3 + 609) = 1;
  _Mtx_unlock(v1);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems(this);
  Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState((__int64)this, 1LL, v4, v5);
  *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
}
