/*
 * XREFs of ?OnShellHookMessage@WindowEventDispatcher@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UViewEventRegistration@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?attach@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUIWindowWrapperInternal@@@Z
 *     ?GetCachedView@WindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@I@Z
 *     ?HandleForegroundWindow@WindowEventDispatcher@@AEAAXPEAUHWND__@@@Z
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?RaiseViewEvent@WindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@VAgileGitPtr@@@Z
 *     ?WindowWrapperFromWindow@WindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@PEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall WindowEventDispatcher::OnShellHookMessage(
        RTL_SRWLOCK *this,
        HWND a2,
        CApplicationManagerUtility *a3,
        const char *a4)
{
  RTL_SRWLOCK *v7; // rdi
  __int64 result; // rax
  int PropW; // edi
  RTL_SRWLOCK *v10; // r14
  RTL_SRWLOCK *v11; // r15
  __int64 *CachedView; // rax
  __int64 v13; // rdx
  RTL_SRWLOCK *v14; // rbx
  bool v15; // di
  int v16; // edi
  HSTRING_HEADER *v17; // rax
  PVOID Reserved1; // rbx
  RTL_SRWLOCK *v19; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // rdx
  HSTRING_HEADER v23; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v24; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v26; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v27; // [rsp+80h] [rbp+18h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    if ( (unsigned __int64)a2 > 0x26 )
    {
      return 0LL;
    }
    if ( (unsigned int)a2 > 0x1A )
    {
      if ( (_DWORD)a2 != 27 )
      {
        if ( (_DWORD)a2 != 31 )
        {
          if ( (_DWORD)a2 == 34 )
          {
            v7 = this + 49;
            AcquireSRWLockExclusive(this + 49);
            v27 = v7;
            WindowEventDispatcher::WindowWrapperFromWindow((__int64)&this[-10], (__int64 *)&v26, (__int64)a3);
            if ( v26 )
            {
              (*((void (**)(void))v26->Ptr + 42))();
            }
            goto LABEL_17;
          }
          if ( (_DWORD)a2 != 36 && (_DWORD)a2 != 38 )
          {
            return 0LL;
          }
        }
        v26 = 0LL;
        v20 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&this[49];
        AcquireSRWLockShared(this + 49);
        v28 = v20;
        v21 = WindowEventDispatcher::WindowWrapperFromWindow((__int64)&this[-10], (__int64 *)&v27, (__int64)a3);
        v22 = *v21;
        *v21 = 0LL;
        wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::attach((__int64 *)&v26, v22);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
        if ( v20 )
        {
          ReleaseSRWLockShared((PSRWLOCK)v20);
        }
        if ( v26 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *, HWND))v26->Ptr + 41))(v26, a2);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
        return 0LL;
      }
    }
    else if ( (_DWORD)a2 != 26 )
    {
      if ( (_DWORD)a2 == 17 )
      {
        PropW = (unsigned int)GetPropW((HWND)a3, L"Microsoft.Windows.WindowFactory.ViewId");
        if ( PropW )
        {
          *(_OWORD *)&v23.Reserved.Reserved1 = 0LL;
          v26 = 0LL;
          v10 = this + 49;
          AcquireSRWLockExclusive(this + 49);
          v28 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&this[49];
          v11 = this - 10;
          CachedView = WindowEventDispatcher::GetCachedView((__int64)&this[-10], (__int64 *)&v27, PropW);
          v13 = *CachedView;
          *CachedView = 0LL;
          wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::attach((__int64 *)&v26, v13);
          v14 = v26;
          v15 = v26 != 0LL;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
          if ( v15 )
          {
            v16 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))v14->Ptr + 32))(v14);
            (*((void (__fastcall **)(RTL_SRWLOCK *, CApplicationManagerUtility *))v14->Ptr + 26))(v14, a3);
            if ( (*((unsigned int (__fastcall **)(RTL_SRWLOCK *))v14->Ptr + 32))(v14) != v16 )
            {
              v17 = (HSTRING_HEADER *)(*((__int64 (__fastcall **)(RTL_SRWLOCK *, char *))v14->Ptr + 33))(
                                        v14,
                                        &v23.Reserved.Reserved2[16]);
              std::shared_ptr<ViewEventRegistration>::operator=(&v23, v17);
              if ( v24 )
              {
                std::_Ref_count_base::_Decref(v24);
              }
            }
          }
          if ( v10 )
          {
            ReleaseSRWLockExclusive(v10);
          }
          Reserved1 = v23.Reserved.Reserved1;
          if ( v23.Reserved.Reserved1 )
          {
            wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v26,
              &v28);
            v19 = (RTL_SRWLOCK *)*((_QWORD *)Reserved1 + 3);
            v27 = v19;
            if ( v19 )
            {
              (*((void (__fastcall **)(RTL_SRWLOCK *))v19->Ptr + 1))(v19);
            }
            WindowEventDispatcher::RaiseViewEvent((__int64)v11, v28, 6, (__int64 *)&v27);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
          if ( *(_QWORD *)&v23.Reserved.Reserved2[8] )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v23.Reserved.Reserved2[8]);
          }
        }
        return 0LL;
      }
      if ( (_DWORD)a2 != 18 )
      {
        if ( (_DWORD)a2 == 19 || (_DWORD)a2 == 23 || (_DWORD)a2 == 25 )
        {
          goto LABEL_10;
        }
        return 0LL;
      }
      if ( CApplicationManagerUtility::IsValidWindow(a3, a2) )
      {
        return 0LL;
      }
      v7 = this + 49;
      AcquireSRWLockExclusive(this + 49);
      v27 = this + 49;
      WindowEventDispatcher::WindowWrapperFromWindow((__int64)&this[-10], (__int64 *)&v26, (__int64)a3);
      if ( v26 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v26->Ptr + 26))(v26, 0LL);
      }
LABEL_17:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
LABEL_11:
      if ( v7 )
      {
        ReleaseSRWLockExclusive(v7);
      }
      return 0LL;
    }
LABEL_10:
    v7 = this + 49;
    AcquireSRWLockExclusive(this + 49);
    v26 = v7;
    WindowEventDispatcher::HandleForegroundWindow((WindowEventDispatcher *)&this[-10], (__int64)a3);
    goto LABEL_11;
  }
  catch ( ... )
  {
    LODWORD(v26) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x192,
                     (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
                     a4);
    return (unsigned int)v26;
  }
  return result;
}
