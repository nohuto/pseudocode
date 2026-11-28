/*
 * XREFs of ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802CDD50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x1802C9C60 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Not.c)
 *     ??1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA770 (--1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D1C78 (-StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802D4F74 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::IsFocusOnAnyNote(NotesManager *this, __int64 *a2)
{
  int v4; // edi
  HWND ForegroundWindow; // r15
  __int64 *v7; // rdx
  const char *v8; // r9
  __int64 *v9; // rbx
  __int64 *v10; // r8
  __int64 *v11; // [rsp+20h] [rbp-198h] BYREF
  __int128 v12; // [rsp+28h] [rbp-190h] BYREF
  __int64 v13; // [rsp+38h] [rbp-180h]
  HWND v14; // [rsp+40h] [rbp-178h]
  char *v15; // [rsp+48h] [rbp-170h]
  _QWORD v16[40]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v11 = a2;
  v4 = 0;
  if ( *((_BYTE *)this + 544) )
  {
    *(_DWORD *)a2 = 0;
    return 0LL;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"IsFocusOnAnyNote");
  v16[0] = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
  NotesManagerTraceLogging::IsFocusOnAnyNote::StartActivity((NotesManagerTraceLogging::IsFocusOnAnyNote *)v16);
  *(_DWORD *)a2 = 0;
  ForegroundWindow = GetForegroundWindow();
  v14 = ForegroundWindow;
  if ( !ForegroundWindow )
  {
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
      (NotesManagerTraceLogging::IsFocusOnAnyNote *)v16,
      0LL,
      *(_DWORD *)a2);
LABEL_14:
    NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote((NotesManagerTraceLogging::IsFocusOnAnyNote *)v16);
    return 0LL;
  }
  v12 = 0LL;
  v13 = 0LL;
  v15 = (char *)this + 216;
  AcquireSRWLockShared((PSRWLOCK)this + 27);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 4) >= 2 )
  {
    try
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v12, (__int64 *)this + 29);
      if ( this != (NotesManager *)-216LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 27);
      v7 = (__int64 *)(v12 + 16);
      v8 = (const char *)ForegroundWindow;
      v9 = (__int64 *)*((_QWORD *)&v12 + 1);
      v10 = (__int64 *)*((_QWORD *)&v12 + 1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xBF3,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8);
      NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
        (NotesManagerTraceLogging::IsFocusOnAnyNote *)v16,
        v14,
        *(_DWORD *)v11);
      goto LABEL_13;
    }
    std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___(
      &v11,
      v7,
      v10,
      (__int64)v8);
    LOBYTE(v4) = v11 != v9;
    *(_DWORD *)a2 = v4;
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
      (NotesManagerTraceLogging::IsFocusOnAnyNote *)v16,
      ForegroundWindow,
      v4);
LABEL_13:
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v12);
    goto LABEL_14;
  }
  if ( this != (NotesManager *)-216LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 27);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v12);
  NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote((NotesManagerTraceLogging::IsFocusOnAnyNote *)v16);
  return 0LL;
}
