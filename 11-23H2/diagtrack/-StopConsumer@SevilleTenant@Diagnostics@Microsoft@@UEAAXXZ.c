/*
 * XREFs of ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BD9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180121A84 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::StopConsumer(Microsoft::Diagnostics::SevilleTenant *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128));
  *((_BYTE *)this + 208) = 1;
  _Mtx_unlock(v1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  v3 = *((_QWORD *)this + 99);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 100), 0xFFFFFFFF);
  }
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 99);
  *((_QWORD *)this + 99) = 0LL;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v3, v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 216));
}
