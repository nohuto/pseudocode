/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802478A0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x18000286C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTempla.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180021290 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180022D98 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(_QWORD *a1, int *a2)
{
  LPWSTR *v4; // rax
  int IsSatisfiedInternal; // esi
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  __int64 v10; // rcx
  int v12; // [rsp+50h] [rbp-39h] BYREF
  int v13; // [rsp+54h] [rbp-35h] BYREF
  int v14; // [rsp+58h] [rbp-31h] BYREF
  __int128 v15; // [rsp+60h] [rbp-29h] BYREF
  __int128 v16; // [rsp+70h] [rbp-19h] BYREF
  LPWSTR Src[4]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v18[32]; // [rsp+A0h] [rbp+17h] BYREF

  std::wstring::wstring(Src, (__int64)(a1 + 7));
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  *a2 = 0;
  v4 = Src;
  if ( Src[3] >= (LPWSTR)8 )
    v4 = (LPWSTR *)Src[0];
  *(_QWORD *)&v15 = v4;
  *((LPWSTR *)&v15 + 1) = Src[2];
  v16 = v15;
  IsSatisfiedInternal = Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(
                          (__int64)a1,
                          (__int64)&v16,
                          a2,
                          (DWORD *)&v12);
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x400000002LL) )
  {
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 72LL))(a1, v18);
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v15 = v6;
    v13 = 0;
    v14 = IsSatisfiedInternal;
    v12 = *a2;
    v9 = a1 + 3;
    v10 = a1[5];
    if ( a1[6] >= 8uLL )
      v9 = (_QWORD *)*v9;
    *(_QWORD *)&v16 = v9;
    LOWORD(v10) = 2 * v10;
    WORD4(v16) = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v10,
      (unsigned __int8 *)&unk_1803A41F7,
      v7,
      v8,
      (__int64 *)&v16,
      (__int64)&v12,
      (__int64)&v14,
      (__int64)&v13,
      (const WCHAR **)&v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
