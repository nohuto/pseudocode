/*
 * XREFs of ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180069AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z @ 0x180069CC4 (-get@-$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180069D64 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180069E4C (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
  int v8; // r8d
  int v9; // r9d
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
               this,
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
          (void *)v11,
          (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  v7 = *(_DWORD **)(wil::details::static_lazy<ExperienceHostLogging>::get(
                      this,
                      _lambda_85ce8dc69fb31a5df73cef2b402bbb84_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v7 > 5u )
  {
    v15 = 0x1000000LL;
    LODWORD(v13) = *((_DWORD *)v1 + 87);
    v14 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (_DWORD)v7,
      (unsigned int)&unk_1804A9A18,
      v8,
      v9,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v15);
  }
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
