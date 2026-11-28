/*
 * XREFs of ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHandler@@@Z @ 0x18025F710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@V_lambda_28acb87489551a820b16ad4caa530280_@@@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAV_lambda_28acb87489551a820b16ad4caa530280_@@@Z @ 0x18025EDBC (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Inte.c)
 *     ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x18025F0D4 (--$emplace@AEAKAEAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall StringFeedbackEngineExternal::AddCaptureProcessedEventHandler(
        StringFeedbackEngineExternal *this,
        struct ICaptureProcessedEventHandler *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  _QWORD *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-40h]
  __int128 v12; // [rsp+20h] [rbp-40h]
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  char v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct ICaptureProcessedEventHandler *v17; // [rsp+90h] [rbp+30h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  struct ICaptureProcessedEventHandler *v20; // [rsp+A8h] [rbp+48h] BYREF

  v20 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
  v4 = *((_QWORD *)this + 1);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 88LL);
  v17 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
  v6 = wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,_lambda_28acb87489551a820b16ad4caa530280_>(
         &v18,
         (__int64)&v17);
  v7 = v5(v4, *v6, &v19);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x56,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v7,
      v11);
  v8 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v17 )
    (*(void (__fastcall **)(struct ICaptureProcessedEventHandler *))(*(_QWORD *)v17 + 16LL))(v17);
  *(_QWORD *)&v12 = this;
  *((_QWORD *)&v12 + 1) = v19;
  v14 = v12;
  v15 = 1;
  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 2));
  ++*((_DWORD *)this + 22);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
    (__int64 ***)this + 3,
    (__int64)v13,
    (_DWORD *)this + 22,
    &v19);
  v9 = *((_DWORD *)this + 22);
  LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 2));
  if ( a2 )
    (*(void (__fastcall **)(struct ICaptureProcessedEventHandler *))(*(_QWORD *)a2 + 16LL))(a2);
  return v9;
}
