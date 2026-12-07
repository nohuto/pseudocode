/*
 * XREFs of ?Show@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?Show@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapFlyoutOffsetAccTree@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShowBar@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?ShowFlyoutAsync@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@7@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Show(
        winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *this,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // eax
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 339) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      144LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
      a4);
  }
  if ( *((_BYTE *)this + 340) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      145LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
      a4);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapFlyoutOffsetAccTree>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapFlyoutOffsetAccTree>::GetImpl'::`2'::impl,
    1u,
    a3,
    (int *)a4);
  *((_BYTE *)this + 339) = 1;
  v6 = WindowManagementLogging::Provider(v5);
  if ( *(_DWORD *)v6 > 5u )
  {
    v14 = *((_DWORD *)this + 80);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v6,
      byte_180875953,
      0LL,
      (__int64)v9,
      (__int64)&v14);
  }
  v10 = *((_DWORD *)this + 93);
  if ( v10 == 1 )
  {
    winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::ShowFlyoutAsync(
      (int *)this,
      &v14);
  }
  else
  {
    if ( v10 != 2 )
    {
      v11 = wil::verify_hresult<long>(0x80070057);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        165LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyoutinstance.cpp",
        (const char *)v11,
        v12);
    }
    winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::ShowBar(this, v7, v8, v9);
  }
}
