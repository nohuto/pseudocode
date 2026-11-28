/*
 * XREFs of ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E3B6C
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802CD8F0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA534 (--1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D146C (-StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802D46FC (-Stop@FocusOnNextView@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_FocusOnNextView(RTL_SRWLOCK *a1, _QWORD *a2)
{
  __int64 *Ptr; // r10
  unsigned __int64 v5; // r8
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  const char *v15; // r9
  __int64 v17; // [rsp+28h] [rbp-E0h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v20[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"FocusOnNextView");
  v20[0] = &NotesManagerTraceLogging::FocusOnNextView::`vftable';
  NotesManagerTraceLogging::FocusOnNextView::StartActivity((NotesManagerTraceLogging::FocusOnNextView *)v20);
  *(_OWORD *)hWnd_8 = 0LL;
  AcquireSRWLockShared(a1 + 44);
  Ptr = (__int64 *)a1[46].Ptr;
  v5 = ((char *)a1[47].Ptr - (char *)Ptr) >> 4;
  if ( v5 > 2 )
  {
    v7 = 1LL;
    v8 = 1LL;
    v9 = Ptr + 2;
    while ( 1 )
    {
      v10 = v8 + 1;
      if ( *a2 == *v9 )
        break;
      ++v8;
      v9 += 2;
      if ( v10 >= v5 )
        goto LABEL_12;
    }
    if ( v8 != v5 - 1 )
      v7 = v8 + 1;
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)hWnd_8, &Ptr[2 * v7]);
LABEL_12:
    if ( a1 != (RTL_SRWLOCK *)-352LL )
      ReleaseSRWLockShared(a1 + 44);
    if ( !hWnd_8[0] )
    {
      LastError = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18F8,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_25;
    }
    v17 = 0LL;
    v11 = *((_QWORD *)hWnd_8[0] + 4);
    v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v13 = v12(v11, &v17);
    LastError = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hWnd);
      LastError = v13;
      if ( v13 >= 0 )
      {
        if ( SetForegroundWindow(hWnd) )
        {
          NotesManagerTraceLogging::FocusOnNextView::Stop(
            (NotesManagerTraceLogging::FocusOnNextView *)v20,
            (__int64)hWnd);
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1900,
                        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v15);
        }
        goto LABEL_23;
      }
      v14 = 6399LL;
    }
    else
    {
      v14 = 6396LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_25;
  }
  NotesManagerTraceLogging::FocusOnNextView::Stop((NotesManagerTraceLogging::FocusOnNextView *)v20, 0LL);
  if ( a1 != (RTL_SRWLOCK *)-352LL )
    ReleaseSRWLockShared(a1 + 44);
  LastError = 0;
LABEL_25:
  if ( hWnd_8[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)hWnd_8[1]);
  NotesManagerTraceLogging::FocusOnNextView::~FocusOnNextView((NotesManagerTraceLogging::FocusOnNextView *)v20);
  return LastError;
}
