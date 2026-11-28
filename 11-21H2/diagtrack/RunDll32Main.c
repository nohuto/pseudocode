/*
 * XREFs of RunDll32Main @ 0x18018AB70
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001E0C (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180104BF0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18015E99C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     CoInitializeEx_0 @ 0x18017C202 (CoInitializeEx_0.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180189E68 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180189FFC (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x18018A1A4 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18018A650 (-SysprepGeneralizeMain@@YAXXZ.c)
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

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
  {
    v11 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      (int)&unk_180399CC5,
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
  v13 = *(_OWORD *)&off_18033F488;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v13) )
  {
    v11 = a3;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_BYTE *)a3 + v10) );
    v12 = v10;
    v13 = *(_OWORD *)&off_18033F478;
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
    v13 = *(_OWORD *)&off_18033F468;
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
