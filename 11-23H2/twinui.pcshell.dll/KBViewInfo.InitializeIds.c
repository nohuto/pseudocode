/*
 * XREFs of ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callers:
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callees:
 *     ??$emplace@AEBI@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@std@@_N@1@AEBI@Z
 *     ??$find@X@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@1@AEBI@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetViewTypeFromExperienceId
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall KBViewInfo::InitializeIds(KBViewInfo *this)
{
  HSTRING *v2; // r14
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, HSTRING *); // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  _QWORD *ViewTypesString; // rax
  HSTRING v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // [rsp+40h] [rbp-9h] BYREF
  __int64 v18; // [rsp+48h] [rbp-1h] BYREF
  __int64 StringRawBuffer; // [rsp+50h] [rbp+7h] BYREF
  __int64 v20[2]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v21[32]; // [rsp+68h] [rbp+1Fh] BYREF

  if ( !*((_QWORD *)this + 7) || *((_DWORD *)this + 26) == -1 )
  {
    v2 = (HSTRING *)((char *)this + 112);
    if ( !*((_QWORD *)this + 14) )
    {
      v3 = *(_QWORD *)this;
      v4 = *(void (__fastcall **)(__int64, HSTRING *))(**(_QWORD **)this + 616LL);
      WindowsDeleteString(0LL);
      *v2 = 0LL;
      v4(v3, v2);
    }
    if ( !KBViewInfo::IsAppDefaultView(this) )
    {
      LODWORD(v17) = anonymous_namespace_::GetViewTypeFromExperienceId(v2, v5, v6, v7);
      if ( (_DWORD)v17 != -1 )
      {
        v9 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::find<void>(
                                                                                     (_QWORD *)this + 5,
                                                                                     v20,
                                                                                     (const unsigned __int8 *)&v17);
        v8 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((_QWORD *)this + 6);
        if ( *v9 == v8 )
        {
          std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::emplace<unsigned int const &>(
            (_QWORD *)this + 5,
            (__int64)v20,
            (unsigned __int8 *)&v17);
        }
      }
      v10 = ExperienceManagerUtils::WindowFromViewWrapper(*(ExperienceManagerUtils **)this, v8);
      if ( v10 )
      {
        *((_DWORD *)this + 26) = v10;
      }
      v12 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                        v11,
                        _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
      if ( *v12 > 5u )
      {
        ViewTypesString = (_QWORD *)KBViewInfo::GetViewTypesString((__int64)this, (__int64)v21);
        if ( ViewTypesString[3] >= 8uLL )
        {
          ViewTypesString = (_QWORD *)*ViewTypesString;
        }
        v14 = *v2;
        v18 = (__int64)ViewTypesString;
        LODWORD(v17) = *((_DWORD *)this + 26);
        StringRawBuffer = (__int64)WindowsGetStringRawBuffer(v14, 0LL);
        v20[0] = (__int64)"InitializeIds:ApplicationViewId initialized";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          (__int64)v12,
          (unsigned __int8 *)dword_18085D7F9,
          v15,
          v16,
          (wchar_t **)v20,
          (const WCHAR **)&StringRawBuffer,
          (__int64)&v17,
          (const WCHAR **)&v18);
        std::wstring::_Tidy_deallocate((__int64)v21);
      }
    }
  }
}
