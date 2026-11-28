/*
 * XREFs of ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x1802E18D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CB008 (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802D3944 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D3BF8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1802ECB90 (-erase@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnRegisterCallback(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  _DWORD *i; // r8
  unsigned int v6; // edi
  int v8; // edx
  _BYTE v9[16]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"UnRegisterCallback");
  v10[0] = &NotesManagerTelemetry::UnRegisterCallback::`vftable';
  NotesManagerTelemetry::UnRegisterCallback::StartActivity((NotesManagerTelemetry::UnRegisterCallback *)v10, a2);
  v4 = this + 45;
  AcquireSRWLockExclusive(this + 45);
  for ( i = this[53].Ptr; ; i += 4 )
  {
    if ( i == this[54].Ptr )
    {
      if ( this != (RTL_SRWLOCK *)-360LL )
        ReleaseSRWLockExclusive(this + 45);
      v6 = -2147467259;
      goto LABEL_8;
    }
    if ( *i == a2 )
      break;
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(&this[53], v9);
  v6 = 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v10,
    v8);
LABEL_8:
  NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback((NotesManagerTelemetry::UnRegisterCallback *)v10);
  return v6;
}
