/*
 * XREFs of ??$ExperienceManager_ShowContactCard_Params@_NAEAMAEAMAEAMAEAMAEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@4@AEAW4ContactCardTabKind@674@AEAI@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAX$$QEA_NAEAM111AEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@5@AEAW4ContactCardTabKind@785@AEAI@Z
 * Callers:
 *     ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4444444@Z
 *     ?get@?$static_lazy@VQuickConnectLoggingProvider@@@details@wil@@QEAAPEAVQuickConnectLoggingProvider@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Params<bool,float &,float &,float &,float &,enum Windows::UI::Popups::Placement &,enum Windows::ApplicationModel::Contacts::ContactCardHeaderKind &,enum Windows::ApplicationModel::Contacts::ContactCardTabKind &,unsigned int &>(
        __int64 a1,
        char *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        int *a10,
        __int64 a11)
{
  __int64 *v15; // rax
  __int64 v16; // r9
  __int64 v17; // r10
  const GUID *v18; // r8
  int v19; // xmm1_4
  int v21; // [rsp+70h] [rbp-9h] BYREF
  int v22; // [rsp+74h] [rbp-5h] BYREF
  int v23; // [rsp+78h] [rbp-1h] BYREF
  int v24; // [rsp+7Ch] [rbp+3h] BYREF
  int v25; // [rsp+80h] [rbp+7h] BYREF
  int v26; // [rsp+84h] [rbp+Bh] BYREF
  int v27; // [rsp+88h] [rbp+Fh] BYREF
  int v28; // [rsp+8Ch] [rbp+13h] BYREF
  char v29; // [rsp+B0h] [rbp+37h] BYREF

  v15 = wil::details::static_lazy<QuickConnectLoggingProvider>::get(
          a1,
          (void (__cdecl *)())_lambda_f050a8947b8d1270f7eda0e498aa88e8_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v15[1] > 5u )
  {
    LOBYTE(v15) = tlgKeywordOn(v15[1], 0x200000000000LL);
    if ( (_BYTE)v15 )
    {
      v18 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      v21 = *a10;
      v22 = *a9;
      v23 = *a8;
      v24 = *a7;
      v25 = *a6;
      v27 = *a4;
      v19 = *a5;
      v29 = *a2;
      v26 = v19;
      v28 = *a3;
      LOBYTE(v15) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v17,
                      byte_18084F3A2,
                      v18,
                      v16,
                      (__int64)&v29,
                      (__int64)&v28,
                      (__int64)&v27,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21);
    }
  }
  return (char)v15;
}
