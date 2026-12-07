/*
 * XREFs of ?UnboostPriority@PriorityBoostHelper@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PriorityBoostHelper::UnboostPriority(PriorityBoostHelper *this)
{
  DWORD CurrentThreadId; // eax
  const char *v3; // r9
  wil::details::in1diag3 *v4; // rcx
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v4 = retaddr;
  if ( CurrentThreadId != *((_DWORD *)this + 22) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      104LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\priorityboosthelper.cpp",
      v3);
  }
  v5 = 0;
  v6 = *((_DWORD *)this + 23);
  if ( v6 )
  {
    v7 = v6 - 1;
    *((_DWORD *)this + 23) = v7;
    if ( !v7 )
    {
      v4 = (wil::details::in1diag3 *)(*((_QWORD *)this + 6) + 24LL);
      if ( *(_QWORD *)v4 )
      {
        v15 = 0LL;
        v8 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v4,
               &v15);
        v5 = v8;
        v9 = retaddr;
        if ( v8 < 0 )
        {
          v13 = 114LL;
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15);
          v5 = v8;
          v9 = retaddr;
          if ( v8 >= 0 )
          {
LABEL_7:
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
            goto LABEL_8;
          }
          v13 = 117LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v9,
          v13,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\priorityboosthelper.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_7;
      }
    }
  }
LABEL_8:
  v10 = (_DWORD *)wil::details::static_lazy<ExperienceHostLogging>::get(
                    (__int64)v4,
                    (void (__cdecl *)())_lambda_85ce8dc69fb31a5df73cef2b402bbb84_::_lambda_invoker_cdecl_)[1];
  if ( *v10 > 5u )
  {
    v17 = 0x1000000LL;
    LODWORD(v15) = *((_DWORD *)this + 23);
    v16 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v10,
      byte_180854B97,
      0LL,
      v11,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v17);
  }
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    123LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\priorityboosthelper.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
