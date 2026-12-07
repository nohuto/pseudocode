/*
 * XREFs of ?UnboostPriority@CHostExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::UnboostPriority(CHostExperienceManager *this)
{
  CHostExperienceManager *v1; // rdi
  int v2; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v1 = this;
  v2 = 0;
  v3 = *((_DWORD *)this + 87);
  if ( v3 )
  {
    v4 = v3 - 1;
    *((_DWORD *)this + 87) = v4;
    if ( !v4 )
    {
      this = (CHostExperienceManager *)((char *)this + 120);
      if ( *(_QWORD *)this )
      {
        v13 = 0LL;
        v5 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this,
               &v13);
        v2 = v5;
        v6 = retaddr;
        if ( v5 < 0 )
        {
          v11 = 174LL;
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
          v2 = v5;
          v6 = retaddr;
          if ( v5 >= 0 )
          {
LABEL_6:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
            goto LABEL_7;
          }
          v11 = 177LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v6,
          v11,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  v7 = (_DWORD *)wil::details::static_lazy<ExperienceHostLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_85ce8dc69fb31a5df73cef2b402bbb84_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 5u )
  {
    v15 = 0x1000000LL;
    LODWORD(v13) = *((_DWORD *)v1 + 87);
    v14 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v7,
      byte_1804AF8C4,
      v8,
      v9,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v15);
  }
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      183LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  return (unsigned int)v2;
}
