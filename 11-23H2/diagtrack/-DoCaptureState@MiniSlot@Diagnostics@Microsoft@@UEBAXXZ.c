/*
 * XREFs of ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180277360
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x18000B16C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByV.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180164128 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18016550C (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180269FC0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::DoCaptureState(
        __int64 ***this,
        struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // r9
  __int64 **v6; // rdi
  __int64 *i; // rbx
  const WCHAR *v8; // r12
  __int64 *v9; // r13
  const WCHAR *v10; // rax
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  const WCHAR *v17; // rax
  bool IsMiniContentPermitted; // [rsp+50h] [rbp-B8h] BYREF
  bool IsMiniPermitted; // [rsp+51h] [rbp-B7h] BYREF
  int v20; // [rsp+54h] [rbp-B4h] BYREF
  const WCHAR *v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v23; // [rsp+68h] [rbp-A0h] BYREF
  const WCHAR *v24; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v25[4]; // [rsp+80h] [rbp-88h] BYREF
  bool *p_IsMiniPermitted; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  bool *p_IsMiniContentPermitted; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  int *v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-40h]
  const WCHAR **v32; // [rsp+D0h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803F24DD);
  Microsoft::Diagnostics::TraceSlot::DoCaptureState((Microsoft::Diagnostics::TraceSlot *)this, a2, a3, a4);
  try
  {
    if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 524352LL) )
    {
      v21 = (const WCHAR *)this[173];
      v20 = *((_DWORD *)this + 358);
      IsMiniContentPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted((Microsoft::Diagnostics::MiniSlot *)this);
      IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted((Microsoft::Diagnostics::MiniSlot *)this);
      v32 = &v21;
      v33 = 8LL;
      v30 = &v20;
      v31 = 4LL;
      p_IsMiniContentPermitted = &IsMiniContentPermitted;
      v29 = 1LL;
      p_IsMiniPermitted = &IsMiniPermitted;
      v27 = 1LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_18044C298,
        (unsigned __int8 *)dword_1803F2507,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    }
    v6 = this[172];
    for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
    {
      v8 = (const WCHAR *)(i + 2);
      std::wstring::wstring(v25, &LocaleName);
      LODWORD(p_IsMiniPermitted) = 0x200000;
      v27 = 0LL;
      v9 = (__int64 *)i[9];
      v10 = (const WCHAR *)i[10];
      v21 = v10;
      while ( v9 != (__int64 *)v10 )
      {
        v11 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v25, *v9);
        Microsoft::Diagnostics::WideStringStream::operator<<(v11, L" ", v12, v13);
        ++v9;
        v10 = v21;
      }
      if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 524352LL) )
      {
        v17 = (const WCHAR *)v25;
        if ( v25[3] >= 8uLL )
          v17 = (const WCHAR *)v25[0];
        v21 = v17;
        v22 = (i[10] - i[9]) >> 3;
        v20 = *((_DWORD *)i + 16);
        v23 = i + 6;
        if ( (unsigned __int64)i[5] >= 8 )
          v8 = *(const WCHAR **)v8;
        v24 = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
          v14,
          (int)&unk_1803F2451,
          v15,
          v16,
          &v24,
          (__int64 *)&v23,
          (__int64)&v20,
          (__int64)&v22,
          &v21);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x450,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v5);
  }
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803F24B3);
}
