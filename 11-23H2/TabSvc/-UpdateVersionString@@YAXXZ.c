/*
 * XREFs of ?UpdateVersionString@@YAXXZ @ 0x18001EE78
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x1800013C8 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180020434 (WPP_SF_sD.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void UpdateVersionString(void)
{
  struct _GUID *v0; // rcx
  __int64 v1; // rax
  LSTATUS v2; // eax
  LSTATUS v3; // ebx
  LSTATUS v4; // eax
  LSTATUS v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct _GUID *v9; // r10
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int16 v14; // [rsp+50h] [rbp+7h] BYREF
  __int128 v15; // [rsp+52h] [rbp+9h]
  _BYTE v16[34]; // [rsp+62h] [rbp+19h]
  __int16 v17; // [rsp+84h] [rbp+3Bh]
  __int16 v18; // [rsp+86h] [rbp+3Dh]
  LSTATUS v19; // [rsp+B0h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+6Fh] BYREF
  const char *v21; // [rsp+C0h] [rbp+77h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v1 )
  {
    v14 = 56;
    *(_OWORD *)&v16[16] = 0LL;
    v15 = 0LL;
    v17 = 0;
    *(_QWORD *)v16 = 0LL;
    v18 = 0;
    *(_QWORD *)&v16[26] = 0x61600020000LL;
    BYTE2(v15) = 1;
    *(_OWORD *)&v16[6] = MobTabEventGuid;
    WORD2(v15) = 1558;
    EtwLogTraceEvent(v1, &v14);
    v0 = WPP_GLOBAL_Control;
  }
  if ( v0 != (struct _GUID *)&WPP_GLOBAL_Control && (v0[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v0[1].Data1,
      10LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_UpdateVersionString");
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
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sD(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          11,
          (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          (unsigned int)"PENSERVICE_UpdateVersionString",
          v4);
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v19 = v5;
        v21 = "RegSetValueEx failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v6,
          (int)&unk_18003580A,
          v7,
          v8,
          (__int64)&v19,
          (const unsigned __int16 **)&v21);
      }
    }
    RegCloseKey(hKey);
    goto LABEL_21;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sD(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      12,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_UpdateVersionString",
      v2);
    v9 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v19 = v3;
    v21 = "RegCreateKeyEx failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v10,
      (int)&unk_180035FC9,
      v11,
      v12,
      (__int64)&v19,
      (const unsigned __int16 **)&v21);
LABEL_21:
    v9 = WPP_GLOBAL_Control;
  }
  if ( v9 != (struct _GUID *)&WPP_GLOBAL_Control && (v9[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v9[1].Data1,
      13LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_UpdateVersionString");
    v9 = WPP_GLOBAL_Control;
  }
  v13 = *(_QWORD *)v9[3].Data4;
  if ( v13 )
  {
    *(_OWORD *)&v16[16] = 0LL;
    *(_QWORD *)&v16[26] = 0x61600020000LL;
    v15 = 0LL;
    v17 = 0;
    *(_QWORD *)v16 = 0LL;
    v18 = 0;
    v14 = 56;
    BYTE2(v15) = 2;
    *(_OWORD *)&v16[6] = MobTabEventGuid;
    WORD2(v15) = 1558;
    EtwLogTraceEvent(v13, &v14);
  }
}
