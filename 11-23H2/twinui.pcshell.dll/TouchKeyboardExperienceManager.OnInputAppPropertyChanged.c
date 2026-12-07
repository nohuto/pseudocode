/*
 * XREFs of ?OnInputAppPropertyChanged@TouchKeyboardExperienceManager@@AEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     ?NotifyInputAppPropertyChanged@TouchKeyboardExperienceManager@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_5a9ec3bdba9975d084688ff203e80696_::__lambda_5a9ec3bdba9975d084688ff203e80696_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a9ec3bdba9975d084688ff203e80696___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchKeyboardExperienceManager::OnInputAppPropertyChanged(
        TouchKeyboardExperienceManager *this,
        HSTRING a2,
        HSTRING a3)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v6; // r8
  WCHAR *v7; // rax
  __int64 v8; // r8
  __int64 *v9; // rax
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-69h] BYREF
  __int64 *v18; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v19[4]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v21[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v22[4]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v23[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring(v20, StringRawBuffer, v6);
  v7 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
  std::wstring::wstring(v19, v7, v8);
  v17 = 0LL;
  v18 = &v17;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
  v10 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(v21, &v17);
    v21[1] = (__int64)this;
    std::wstring::wstring(v22, (__int64)v20);
    std::wstring::wstring(v23, (__int64)v19);
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_5a9ec3bdba9975d084688ff203e80696___(
            v15,
            v14,
            *((_DWORD *)this + 243),
            v21);
    lambda_5a9ec3bdba9975d084688ff203e80696_::__lambda_5a9ec3bdba9975d084688ff203e80696_(v21);
    if ( v11 >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = (unsigned int)v11;
    v13 = 5867LL;
  }
  else
  {
    v12 = (unsigned int)v10;
    v13 = 5797LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)v12);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  return (unsigned int)v11;
}
