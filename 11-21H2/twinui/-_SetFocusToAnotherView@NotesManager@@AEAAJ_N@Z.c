/*
 * XREFs of ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802E92C0
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802D0470 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x1802D0540 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x1802C9CDC (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_NotesMana.c)
 *     ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAC40 (--1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802D25A4 (-StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z @ 0x1802D6624 (-Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_NPEAUHWND__@@@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802E75B8 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_SetFocusToAnotherView(NotesManager *this, char a2)
{
  char v4; // r15
  RTL_SRWLOCK *v5; // rbx
  unsigned int LastError; // edi
  HWND ForegroundWindow; // rax
  __int64 *v8; // rdx
  __int64 *v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 *v14; // rdx
  std::_Ref_count_base *v15; // rsi
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // rdx
  const char *v20; // r9
  int v22; // [rsp+20h] [rbp-E0h] BYREF
  int v23; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v24; // [rsp+28h] [rbp-D8h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  char *v29; // [rsp+60h] [rbp-A0h]
  _QWORD v30[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"SetFocusToAnotherView");
  v30[0] = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  NotesManagerTraceLogging::SetFocusToAnotherView::StartActivity(
    (NotesManagerTraceLogging::SetFocusToAnotherView *)v30,
    a2);
  v4 = 0;
  *(_OWORD *)v25 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 352);
  v29 = (char *)this + 352;
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 47) - *((_QWORD *)this + 46)) >> 4) >= 2 )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v22 = 0;
      v9 = (__int64 *)(*((_QWORD *)this + 46) + 16LL);
      *(_QWORD *)&v28 = ForegroundWindow;
      *((_QWORD *)&v28 + 1) = &v22;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___(
        &v27,
        v9,
        *((__int64 **)this + 47),
        &v28);
      v10 = (__int64 *)*((_QWORD *)this + 47);
      if ( v27 != v10 )
      {
        v11 = *((_QWORD *)this + 46);
        v12 = ((__int64)v10 - v11) >> 4;
        if ( a2 )
        {
          if ( v22 == (_DWORD)v12 - 1 )
          {
            v4 = *((_BYTE *)this + 256);
            v13 = 16LL;
          }
          else
          {
            v13 = 16LL * (v22 + 1);
          }
          v14 = (__int64 *)(v13 + v11);
        }
        else if ( v22 == 1 )
        {
          v4 = *((_BYTE *)this + 256);
          v14 = (__int64 *)(16 * v12 + v11 - 16);
        }
        else
        {
          v14 = (__int64 *)(v11 + 16LL * (v22 - 1));
        }
        std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v25, v14);
        v15 = v25[0];
        if ( v25[0] )
        {
LABEL_18:
          if ( this != (NotesManager *)-352LL )
            ReleaseSRWLockShared((PSRWLOCK)this + 44);
          if ( v4 )
          {
            v23 = 0;
            if ( !(unsigned int)NotesManager::_NotifyRequestFocusChange(this, &v23) )
            {
              if ( v23 )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)v30,
                  1,
                  0LL);
                LastError = 0;
                goto LABEL_33;
              }
            }
          }
          v24 = 0LL;
          v16 = *((_QWORD *)v15 + 4);
          v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v18 = v17(v16, &v24);
          LastError = v18;
          if ( v18 >= 0 )
          {
            v18 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v24 + 24LL))(v24, &hWnd);
            LastError = v18;
            if ( v18 >= 0 )
            {
              _InterlockedExchange((volatile __int32 *)v15 + 4, 1);
              if ( SetForegroundWindow(hWnd) )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)v30,
                  0,
                  (__int64)hWnd);
                LastError = 0;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x9F0,
                              (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v20);
              }
              goto LABEL_32;
            }
            v19 = 2541LL;
          }
          else
          {
            v19 = 2538LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v18);
LABEL_32:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          goto LABEL_33;
        }
      }
      v8 = (__int64 *)(*((_QWORD *)this + 46) + 16LL);
    }
    else
    {
      v8 = (__int64 *)(((*((_QWORD *)this + 47) - *((_QWORD *)this + 46)) & 0xFFFFFFFFFFFFFFF0uLL)
                     + *((_QWORD *)this + 46)
                     - 16LL);
    }
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v25, v8);
    v15 = v25[0];
    goto LABEL_18;
  }
  LastError = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A4,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80004005LL);
  if ( v5 )
    ReleaseSRWLockShared(v5);
LABEL_33:
  if ( v25[1] )
    std::_Ref_count_base::_Decref(v25[1]);
  NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView((NotesManagerTraceLogging::SetFocusToAnotherView *)v30);
  return LastError;
}
