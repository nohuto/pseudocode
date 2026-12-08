/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     _tlgKeywordOn
 *     TraceLoggingRegister_EtwEventRegister_EtwEventSetInformation
 *     wcscmp_0
 *     WPP_SF_s
 *     WPP_SF_sS
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceModule::Init(
        CServiceModule *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  unsigned __int16 *v17; // rbx
  __int64 v18; // r8
  int *v19; // r9
  bool v20; // cl
  const wchar_t *v21; // rax
  __int128 *v22; // rbx
  __int64 v23; // rdi
  WPP_TRACE_CONTROL_BLOCK *v24; // r10
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  int v29; // ecx
  const char *v31; // [rsp+68h] [rbp+10h] BYREF

  v31 = (const char *)a2;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x10u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sS(
      v6->Logger,
      0x11u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Init",
      L"TextInputManagementService");
  }
  TraceLoggingRegister_EtwEventRegister_EtwEventSetInformation();
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v31 = (const char *)L"TextInputManagementService";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v8,
      byte_180035C4F,
      v9,
      v10,
      (const WCHAR **)&v31);
  }
  hRecipient = 0LL;
  *(_OWORD *)&TokenHandle = 0LL;
  byte_18003EBE0 = 0;
  qword_18003EBE8 = 0LL;
  qword_18003EBF0 = 0LL;
  qword_18003EBF8 = 0LL;
  dword_18003EBB0 = 16;
  dword_18003EBB4 = 1;
  qword_18003EBB8 = 128LL;
  qword_18003EBC0 = 0LL;
  dword_18003EBC8 = 0;
  *(_OWORD *)&WaitHandle = 0LL;
  xmmword_18003EC20 = 0LL;
  qword_18003EC38 = 0LL;
  hEvent = 0LL;
  qword_18003EC58 = 0LL;
  qword_18003EC18 = 0LL;
  qword_18003EC10 = 0LL;
  xmmword_18003EDD0 = 0LL;
  xmmword_18003EDE0 = 0LL;
  xmmword_18003EDF0 = 0LL;
  v11 = (unsigned __int16 *)operator new(0x228uLL);
  v31 = (const char *)v11;
  if ( v11 )
  {
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    *((_QWORD *)v11 + 68) = L"TabTip";
    v11[10] = 0;
    *(_QWORD *)v11 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)&xmmword_18003EDD0 = v11;
  v12 = (unsigned __int16 *)operator new(0x228uLL);
  v31 = (const char *)v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 1) = 1LL;
    *((_DWORD *)v12 + 4) = 1;
    *((_QWORD *)v12 + 68) = L"OobeTabtip";
    v12[10] = 0;
    *(_QWORD *)v12 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)&xmmword_18003EDD0 + 1) = v12;
  v13 = (unsigned __int16 *)operator new(0x228uLL);
  v31 = (const char *)v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 1) = 2LL;
    *((_DWORD *)v13 + 4) = 1;
    *((_QWORD *)v13 + 68) = L"SystemTabtip";
    v13[10] = 0;
    *(_QWORD *)v13 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)&xmmword_18003EDE0 = v13;
  v14 = (unsigned __int16 *)operator new(0x228uLL);
  v31 = (const char *)v14;
  if ( v14 )
  {
    *((_QWORD *)v14 + 1) = 3LL;
    *((_DWORD *)v14 + 4) = 1;
    *((_QWORD *)v14 + 68) = L"Ctfmon";
    v14[10] = 0;
    *(_QWORD *)v14 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)&xmmword_18003EDE0 + 1) = v14;
  v15 = (unsigned __int16 *)operator new(0x228uLL);
  v31 = (const char *)v15;
  if ( v15 )
  {
    *((_QWORD *)v15 + 1) = 4LL;
    *((_DWORD *)v15 + 4) = 1;
    *((_QWORD *)v15 + 68) = L"SystemCtfmon";
    v15[10] = 0;
    *(_QWORD *)v15 = &CSystemCtfmonProcessInfo::`vftable';
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)&xmmword_18003EDF0 = v15;
  v17 = (unsigned __int16 *)operator new(0x228uLL);
  v31 = (const char *)v17;
  if ( v17 )
  {
    v20 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
            v16,
            v18,
            v19) != 0;
    *((_QWORD *)v17 + 1) = 5LL;
    *((_DWORD *)v17 + 4) = 1;
    v21 = L"OobeCtfmon";
    if ( !v20 )
    {
      v21 = L"SystemCtfmon";
    }
    *((_QWORD *)v17 + 68) = v21;
    v17[10] = 0;
    *(_QWORD *)v17 = &COobeCtfmonProcessInfo::`vftable';
  }
  else
  {
    v17 = 0LL;
  }
  *((_QWORD *)&xmmword_18003EDF0 + 1) = v17;
  v22 = &xmmword_18003EDD0;
  v23 = 6LL;
  v24 = WPP_GLOBAL_Control;
  do
  {
    if ( !*(_QWORD *)v22 )
    {
      v7 = 0;
      if ( v24 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v24->Flags[0] & 4) != 0 )
      {
        WPP_SF_s(
          v24->Logger,
          0x12u,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::Init");
        v24 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v31 = "Failed to allocate ProcessInfo.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v25,
          byte_180034D61,
          v26,
          v27,
          (const unsigned __int16 **)&v31);
        v24 = WPP_GLOBAL_Control;
      }
    }
    v22 = (__int128 *)((char *)v22 + 8);
    --v23;
  }
  while ( v23 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 )
  {
    v28 = wcscmp_0(a4[1], L"TriggerStarted");
    v29 = qword_18003EBE8;
    if ( !v28 )
    {
      v29 = 1;
    }
    LODWORD(qword_18003EBE8) = v29;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  }
  return v7;
}
