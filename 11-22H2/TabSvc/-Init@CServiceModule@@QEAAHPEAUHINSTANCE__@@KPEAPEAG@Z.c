/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180018828
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18001ADB0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000118C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FF48 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x18001145A (wcscmp_0.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18001ED24 (WPP_SF_sS.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

__int64 __fastcall CServiceModule::Init(
        CServiceModule *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  _QWORD *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  char *v14; // rax
  char *v15; // rax
  char *v16; // rax
  _QWORD *v17; // r10
  __int128 *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  int v24; // ecx
  const char *v26; // [rsp+68h] [rbp+10h] BYREF

  v26 = (const char *)a2;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_sS(
      v6[2],
      17,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TextInputManagementService");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v26 = (const char *)L"TextInputManagementService";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v8,
      (int)&unk_180033740,
      v9,
      v10,
      (const WCHAR **)&v26);
  }
  hRecipient = 0LL;
  *(_OWORD *)&TokenHandle = 0LL;
  byte_18003BBB0 = 0;
  qword_18003BBB8 = 0LL;
  qword_18003BBC0 = 0LL;
  qword_18003BBC8 = 0LL;
  dword_18003BB80 = 16;
  dword_18003BB84 = 1;
  qword_18003BB88 = 128LL;
  qword_18003BB90 = 0LL;
  dword_18003BB98 = 0;
  *(_OWORD *)&WaitHandle = 0LL;
  xmmword_18003BBF0 = 0LL;
  qword_18003BC08 = 0LL;
  hEvent = 0LL;
  qword_18003BC28 = 0LL;
  qword_18003BBE8 = 0LL;
  qword_18003BBE0 = 0LL;
  xmmword_18003BDA0 = 0LL;
  xmmword_18003BDB0 = 0LL;
  xmmword_18003BDC0 = 0LL;
  v11 = (char *)operator new(0x228uLL);
  v26 = v11;
  if ( v11 )
  {
    *((_QWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 68) = L"TabTip";
    *((_DWORD *)v11 + 4) = 1;
    *((_WORD *)v11 + 10) = 0;
    *(_QWORD *)v11 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)&xmmword_18003BDA0 = v11;
  v12 = (char *)operator new(0x228uLL);
  v26 = v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 1) = 1LL;
    *((_QWORD *)v12 + 68) = L"OobeTabtip";
    *((_DWORD *)v12 + 4) = 1;
    *((_WORD *)v12 + 10) = 0;
    *(_QWORD *)v12 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)&xmmword_18003BDA0 + 1) = v12;
  v13 = (char *)operator new(0x228uLL);
  v26 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 1) = 2LL;
    *((_QWORD *)v13 + 68) = L"SystemTabtip";
    *((_DWORD *)v13 + 4) = 1;
    *((_WORD *)v13 + 10) = 0;
    *(_QWORD *)v13 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)&xmmword_18003BDB0 = v13;
  v14 = (char *)operator new(0x228uLL);
  v26 = v14;
  if ( v14 )
  {
    *((_QWORD *)v14 + 1) = 3LL;
    *((_QWORD *)v14 + 68) = L"Ctfmon";
    *((_DWORD *)v14 + 4) = 1;
    *((_WORD *)v14 + 10) = 0;
    *(_QWORD *)v14 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)&xmmword_18003BDB0 + 1) = v14;
  v15 = (char *)operator new(0x228uLL);
  v26 = v15;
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
  *(_QWORD *)&xmmword_18003BDC0 = v15;
  v16 = (char *)operator new(0x228uLL);
  v26 = v16;
  if ( v16 )
  {
    *((_QWORD *)v16 + 1) = 5LL;
    *((_DWORD *)v16 + 4) = 1;
    *((_QWORD *)v16 + 68) = L"SystemCtfmon";
    *((_WORD *)v16 + 10) = 0;
    *(_QWORD *)v16 = &COobeCtfmonProcessInfo::`vftable';
  }
  else
  {
    v16 = 0LL;
  }
  v17 = WPP_GLOBAL_Control;
  v18 = &xmmword_18003BDA0;
  *((_QWORD *)&xmmword_18003BDC0 + 1) = v16;
  v19 = 6LL;
  do
  {
    if ( !*(_QWORD *)v18 )
    {
      v7 = 0;
      if ( v17 != &WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 4) != 0 )
      {
        WPP_SF_s(v17[2], 18LL, &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids, "PENSERVICE_CServiceModule::Init");
        v17 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
      {
        v26 = "Failed to allocate ProcessInfo.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v20,
          (int)&unk_1800328CB,
          v21,
          v22,
          (const unsigned __int16 **)&v26);
        v17 = WPP_GLOBAL_Control;
      }
    }
    v18 = (__int128 *)((char *)v18 + 8);
    --v19;
  }
  while ( v19 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 )
  {
    v23 = wcscmp_0(a4[1], L"TriggerStarted");
    v24 = qword_18003BBB8;
    if ( !v23 )
      v24 = 1;
    LODWORD(qword_18003BBB8) = v24;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
