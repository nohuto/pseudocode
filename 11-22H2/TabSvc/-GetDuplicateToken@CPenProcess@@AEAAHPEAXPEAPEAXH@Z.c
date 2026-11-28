/*
 * XREFs of ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x18000426C
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006220 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001344 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     LUASetUIAToken @ 0x1800069F0 (LUASetUIAToken.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

__int64 __fastcall CPenProcess::GetDuplicateToken(CPenProcess *this, void *a2, void **a3, DWORD a4)
{
  char LastError; // al
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // al
  DWORD v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  void *v16; // rdx
  int v17; // eax
  DWORD v19; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v20[3]; // [rsp+34h] [rbp-Ch] BYREF

  if ( !DuplicateTokenEx(a2, 0x18Bu, 0LL, SecurityImpersonation, TokenPrimary, a3) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
        (unsigned int)"PENSERVICE_CPenProcess::GetDuplicateToken",
        LastError);
    }
    if ( (unsigned int)dword_18003B180 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
      {
        v19 = a4;
        v20[0] = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v8,
          (int)&unk_18003428B,
          v9,
          v10,
          (__int64)v20,
          (__int64)&v19);
      }
    }
    return 0LL;
  }
  if ( a4 && !SetTokenInformation(*a3, TokenSessionId, (char *)this + 32, 4u) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v11 = GetLastError();
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13,
        (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
        (unsigned int)"PENSERVICE_CPenProcess::GetDuplicateToken",
        v11);
    }
    if ( (unsigned int)dword_18003B180 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
      return 0LL;
    v20[0] = a4;
    v12 = GetLastError();
    v16 = &unk_1800343AE;
    goto LABEL_26;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::GetDuplicateToken");
  v17 = LUASetUIAToken(*a3);
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        15,
        (unsigned int)ATL::Sids::SecurityNTAuthority.SubAuthority,
        (unsigned int)"PENSERVICE_CPenProcess::GetDuplicateToken",
        v17);
    if ( (unsigned int)dword_18003B180 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
      return 0LL;
    v20[0] = a4;
    v12 = GetLastError();
    v16 = &unk_180034075;
LABEL_26:
    v19 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      (int)v16,
      v14,
      v15,
      (__int64)&v19,
      (__int64)v20);
    return 0LL;
  }
  return 1LL;
}
