/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x18001A438
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18001CAC0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000118C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     TraceLoggingRegister_EtwEventRegister_EtwEventSetInformation @ 0x18000146C (TraceLoggingRegister_EtwEventRegister_EtwEventSetInformation.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 *     wcscmp_0 @ 0x1800136FA (wcscmp_0.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18002051C (WPP_SF_sS.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceModule::Init(
        CServiceModule *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  struct _GUID *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  char *v14; // rax
  char *v15; // rax
  char *v16; // rbx
  bool v17; // cl
  const wchar_t *v18; // rax
  __int128 *v19; // rbx
  __int64 v20; // rdi
  struct _GUID *v21; // r10
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  int v26; // ecx
  const char *v28; // [rsp+68h] [rbp+10h] BYREF

  v28 = (const char *)a2;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      16LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&v6[1].Data1,
      17,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TextInputManagementService");
  TraceLoggingRegister_EtwEventRegister_EtwEventSetInformation();
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v28 = (const char *)L"TextInputManagementService";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v8,
      (int)&unk_180035C4F,
      v9,
      v10,
      (const WCHAR **)&v28);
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
  v11 = (char *)operator new(0x228uLL);
  v28 = v11;
  if ( v11 )
  {
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    *((_QWORD *)v11 + 68) = L"TabTip";
    *((_WORD *)v11 + 10) = 0;
    *(_QWORD *)v11 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)&xmmword_18003EDD0 = v11;
  v12 = (char *)operator new(0x228uLL);
  v28 = v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 1) = 1LL;
    *((_DWORD *)v12 + 4) = 1;
    *((_QWORD *)v12 + 68) = L"OobeTabtip";
    *((_WORD *)v12 + 10) = 0;
    *(_QWORD *)v12 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)&xmmword_18003EDD0 + 1) = v12;
  v13 = (char *)operator new(0x228uLL);
  v28 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 1) = 2LL;
    *((_DWORD *)v13 + 4) = 1;
    *((_QWORD *)v13 + 68) = L"SystemTabtip";
    *((_WORD *)v13 + 10) = 0;
    *(_QWORD *)v13 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)&xmmword_18003EDE0 = v13;
  v14 = (char *)operator new(0x228uLL);
  v28 = v14;
  if ( v14 )
  {
    *((_QWORD *)v14 + 1) = 3LL;
    *((_DWORD *)v14 + 4) = 1;
    *((_QWORD *)v14 + 68) = L"Ctfmon";
    *((_WORD *)v14 + 10) = 0;
    *(_QWORD *)v14 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)&xmmword_18003EDE0 + 1) = v14;
  v15 = (char *)operator new(0x228uLL);
  v28 = v15;
  if ( v15 )
  {
    *((_QWORD *)v15 + 1) = 4LL;
    *((_DWORD *)v15 + 4) = 1;
    *((_QWORD *)v15 + 68) = L"SystemCtfmon";
    *((_WORD *)v15 + 10) = 0;
    *(_QWORD *)v15 = &CSystemCtfmonProcessInfo::`vftable';
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)&xmmword_18003EDF0 = v15;
  v16 = (char *)operator new(0x228uLL);
  v28 = v16;
  if ( v16 )
  {
    v17 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) != 0;
    *((_QWORD *)v16 + 1) = 5LL;
    *((_DWORD *)v16 + 4) = 1;
    v18 = L"OobeCtfmon";
    if ( !v17 )
      v18 = L"SystemCtfmon";
    *((_QWORD *)v16 + 68) = v18;
    *((_WORD *)v16 + 10) = 0;
    *(_QWORD *)v16 = &COobeCtfmonProcessInfo::`vftable';
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)&xmmword_18003EDF0 + 1) = v16;
  v19 = &xmmword_18003EDD0;
  v20 = 6LL;
  v21 = WPP_GLOBAL_Control;
  do
  {
    if ( !*(_QWORD *)v19 )
    {
      v7 = 0;
      if ( v21 != (struct _GUID *)&WPP_GLOBAL_Control && (v21[1].Data4[4] & 4) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v21[1].Data1,
          18LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::Init");
        v21 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v28 = "Failed to allocate ProcessInfo.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v22,
          (int)&unk_180034D61,
          v23,
          v24,
          (const unsigned __int16 **)&v28);
        v21 = WPP_GLOBAL_Control;
      }
    }
    v19 = (__int128 *)((char *)v19 + 8);
    --v20;
  }
  while ( v20 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 )
  {
    v25 = wcscmp_0(a4[1], L"TriggerStarted");
    v26 = qword_18003EBE8;
    if ( !v25 )
      v26 = 1;
    LODWORD(qword_18003EBE8) = v26;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      19LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
