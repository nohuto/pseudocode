/*
 * XREFs of ?UpdateVersionString@@YAXXZ
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sD
 */

void UpdateVersionString(void)
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  TRACEHANDLE Logger; // rax
  LSTATUS v2; // eax
  LSTATUS v3; // ebx
  LSTATUS v4; // eax
  LSTATUS v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  WPP_TRACE_CONTROL_BLOCK *v9; // r10
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  BYTE *lpData; // [rsp+20h] [rbp-29h]
  BYTE *lpDataa; // [rsp+20h] [rbp-29h]
  __int16 v16; // [rsp+50h] [rbp+7h] BYREF
  __int128 v17; // [rsp+52h] [rbp+9h]
  _BYTE v18[34]; // [rsp+62h] [rbp+19h]
  __int16 v19; // [rsp+84h] [rbp+3Bh]
  __int16 v20; // [rsp+86h] [rbp+3Dh]
  LSTATUS v21; // [rsp+B0h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+6Fh] BYREF
  const char *v23; // [rsp+C0h] [rbp+77h] BYREF

  v0 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    v16 = 56;
    *(_OWORD *)&v18[16] = 0LL;
    v17 = 0LL;
    v19 = 0;
    *(_QWORD *)v18 = 0LL;
    v20 = 0;
    *(_QWORD *)&v18[26] = 0x61600020000LL;
    BYTE2(v17) = 1;
    *(_OWORD *)&v18[6] = MobTabEventGuid;
    WORD2(v17) = 1558;
    EtwLogTraceEvent(Logger, (__int64)&v16);
    v0 = WPP_GLOBAL_Control;
  }
  if ( v0 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v0->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v0->Logger,
      0xAu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_UpdateVersionString");
  }
  v2 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Tablet PC",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( !v2 )
  {
    v4 = RegSetValueExW(hKey, L"Ident", 0, 1u, L"2.0", 8u);
    v5 = v4;
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        LODWORD(lpDataa) = v4;
        WPP_SF_sD(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_UpdateVersionString",
          lpDataa);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v21 = v5;
        v23 = "RegSetValueEx failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v6,
          byte_18003580A,
          v7,
          v8,
          (__int64)&v21,
          (const unsigned __int16 **)&v23);
      }
    }
    RegCloseKey(hKey);
    goto LABEL_21;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    LODWORD(lpData) = v2;
    WPP_SF_sD(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_UpdateVersionString",
      lpData);
    v9 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v21 = v3;
    v23 = "RegCreateKeyEx failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v10,
      byte_180035FC9,
      v11,
      v12,
      (__int64)&v21,
      (const unsigned __int16 **)&v23);
LABEL_21:
    v9 = WPP_GLOBAL_Control;
  }
  if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v9->Logger,
      0xDu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_UpdateVersionString");
    v9 = WPP_GLOBAL_Control;
  }
  v13 = v9[1].Logger;
  if ( v13 )
  {
    *(_OWORD *)&v18[16] = 0LL;
    *(_QWORD *)&v18[26] = 0x61600020000LL;
    v17 = 0LL;
    v19 = 0;
    *(_QWORD *)v18 = 0LL;
    v20 = 0;
    v16 = 56;
    BYTE2(v17) = 2;
    *(_OWORD *)&v18[6] = MobTabEventGuid;
    WORD2(v17) = 1558;
    EtwLogTraceEvent(v13, (__int64)&v16);
  }
}
