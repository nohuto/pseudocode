/*
 * XREFs of ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802E75B8
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802E92C0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802C5F78 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ??1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAAE0 (--1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ @ 0x1802CDB1C (-InternalAddRef@-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D2088 (-StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802D5E88 (-Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBE34 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_NotifyRequestFocusChange(NotesManager *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 i; // rbx
  __int64 v7; // r14
  __int64 v8; // rdi
  int v9; // eax
  int v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 *v12; // [rsp+28h] [rbp-D8h]
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  _QWORD v15[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"NotifyRequestFocusChange");
  v15[0] = &NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  NotesManagerTraceLogging::NotifyRequestFocusChange::StartActivity((NotesManagerTraceLogging::NotifyRequestFocusChange *)v15);
  v13 = 0LL;
  v14 = 0LL;
  *(_QWORD *)v11 = this;
  v12 = &v13;
  v4 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___((RTL_SRWLOCK **)v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1377,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_17;
  }
  v7 = *((_QWORD *)&v13 + 1);
  for ( i = v13; ; i += 16LL )
  {
    if ( i == v7 )
    {
      NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
        (NotesManagerTraceLogging::NotifyRequestFocusChange *)v15,
        *a2);
      goto LABEL_16;
    }
    *(_QWORD *)v11 = *(_QWORD *)(i + 8);
    v8 = *(_QWORD *)v11;
    Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef((__int64 *)v11);
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 40LL))(v8, a2);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137F,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_9;
    }
    if ( !v9 && *a2 )
      break;
LABEL_9:
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
    (NotesManagerTraceLogging::NotifyRequestFocusChange *)v15,
    *a2);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_16:
  v5 = 0;
LABEL_17:
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v13);
  NotesManagerTraceLogging::NotifyRequestFocusChange::~NotifyRequestFocusChange((NotesManagerTraceLogging::NotifyRequestFocusChange *)v15);
  return v5;
}
