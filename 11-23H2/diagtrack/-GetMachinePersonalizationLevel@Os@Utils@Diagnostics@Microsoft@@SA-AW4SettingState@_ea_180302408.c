/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@_N@Z @ 0x180302408
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x180301B28 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 *     _lambda_fbf7f9dacf2106ac485ce3ce65d71803_::operator() @ 0x180301FCC (_lambda_fbf7f9dacf2106ac485ce3ce65d71803_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004380 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel(char a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  char v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v2 = 0;
  LODWORD(v3) = 0;
  v9 = 0;
  if ( !a1 )
  {
    v4 = CPSSPeekBoolSetting(0LL, 0LL, L"TailoredExperiencesWithDiagnosticDataEnabled", &v9);
    LODWORD(v3) = v9;
    if ( v4 < 0 )
      LODWORD(v3) = 0;
    v9 = v3;
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 131328LL) )
  {
    v8 = a1;
    v10 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v5,
      (int)&unk_1803F9938,
      v3,
      v6,
      (__int64)&v10,
      (__int64)&v8);
    LODWORD(v3) = v9;
  }
  LOBYTE(v2) = (_DWORD)v3 != 0;
  return v2;
}
