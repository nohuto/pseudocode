/*
 * XREFs of RunDll32Main @ 0x18017B850
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800B5770 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     CoInitializeEx_0 @ 0x18016CC62 (CoInitializeEx_0.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017A2C8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18017A464 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x18017A614 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18017B090 (-SysprepGeneralizeMain@@YAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

void __fastcall RunDll32Main(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HRESULT v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  const wchar_t *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 16LL) )
  {
    v11 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      (int)&unk_1803DFF37,
      v5,
      v6,
      &v11);
  }
  v7 = CoInitializeEx_0(0LL, 0);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  if ( !a3 )
    goto LABEL_19;
  v8 = -1LL;
  v11 = a3;
  v9 = -1LL;
  do
    ++v9;
  while ( *((_BYTE *)a3 + v9) );
  v12 = v9;
  v13 = *(_OWORD *)&off_18037CAB8;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v13) )
  {
    v11 = a3;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_BYTE *)a3 + v10) );
    v12 = v10;
    v13 = *(_OWORD *)&off_18037CAA8;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v13) )
    {
      StandaloneAgentMain();
      goto LABEL_20;
    }
    v11 = a3;
    do
      ++v8;
    while ( *((_BYTE *)a3 + v8) );
    v12 = v8;
    v13 = *(_OWORD *)&off_18037CA98;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v13) )
    {
      StopAllRunnersMain();
      goto LABEL_20;
    }
LABEL_19:
    StandaloneMain();
    goto LABEL_20;
  }
  SysprepGeneralizeMain();
LABEL_20:
  WINRT_IMPL_CoUninitialize();
}
