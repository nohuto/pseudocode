/*
 * XREFs of ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x1802E0940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DE064 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE54C (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802DF818 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802DF8C4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1802E1410 (-erase@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnRegisterCallback(RTL_SRWLOCK *this, int a2)
{
  _DWORD *i; // r8
  int v6; // edx
  _BYTE v7[16]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v8[40]; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"UnRegisterCallback");
  v8[0] = (__int64)&NotesManagerTelemetry::UnRegisterCallback::`vftable';
  NotesManagerTelemetry::UnRegisterCallback::StartActivity((NotesManagerTelemetry::UnRegisterCallback *)v8, a2);
  AcquireSRWLockExclusive(this + 44);
  for ( i = this[52].Ptr; ; i += 4 )
  {
    if ( i == this[53].Ptr )
    {
      if ( this != (RTL_SRWLOCK *)-352LL )
        ReleaseSRWLockExclusive(this + 44);
      NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback((NotesManagerTelemetry::UnRegisterCallback *)v8);
      return 2147500037LL;
    }
    if ( *i == a2 )
      break;
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(&this[52], v7);
  if ( this != (RTL_SRWLOCK *)-352LL )
    ReleaseSRWLockExclusive(this + 44);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v6);
  NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback((NotesManagerTelemetry::UnRegisterCallback *)v8);
  return 0LL;
}
