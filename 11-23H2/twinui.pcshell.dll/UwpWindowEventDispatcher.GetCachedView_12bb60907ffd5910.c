/*
 * XREFs of ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ?ApplyWindowingEnvironmentSettingsRequested@UwpWindowEventDispatcher@@UEAAJPEAUIApplyWindowingEnvironmentSettingsRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?UwpWindowConsolidateRequested@UwpWindowEventDispatcher@@UEAAJPEAUIConsolidateRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?UwpWindowUniversalPropertyChanged@UwpWindowEventDispatcher@@UEAAJPEAUIUniversalPropertyChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _lambda_386f393653fa3b324229df568a487d77_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall UwpWindowEventDispatcher::GetCachedView(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v6; // r14
  _QWORD *i; // rdi
  __int64 v8; // rbx
  __int64 *v9; // rax
  char v10; // di
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v6 = *(_QWORD **)(a1 + 392);
  for ( i = *(_QWORD **)(a1 + 384);
        i != v6 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*i + 256LL))(*i) != a3;
        ++i )
  {
    ;
  }
  if ( i == *(_QWORD **)(a1 + 392) )
  {
    v9 = (__int64 *)&v13;
    v8 = 0LL;
    v10 = 6;
  }
  else
  {
    v8 = *i;
    if ( *i )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*i);
    }
    v9 = &v12;
    v10 = 5;
  }
  *v9 = 0LL;
  *a2 = v8;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  }
  if ( (v10 & 1) != 0 && v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return a2;
}
