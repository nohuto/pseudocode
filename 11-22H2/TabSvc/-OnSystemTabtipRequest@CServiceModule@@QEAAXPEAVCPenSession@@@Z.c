/*
 * XREFs of ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180010ECC
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180005EC0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180003830 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::OnSystemTabtipRequest(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v4; // rcx
  const struct CPenProcessInfo *v5; // rdx
  bool v6; // zf
  int v7; // eax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]

  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (int)&unk_180033DAF);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      112,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
      *((_DWORD *)a2 + 1));
  v5 = (const struct CPenProcessInfo *)*((_QWORD *)this + 72);
  v10 = 0;
  v9 = 1;
  v8 = 0LL;
  v6 = *((_DWORD *)v5 + 3) == 0;
  v7 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  LODWORD(v8) = 1;
  DWORD2(v8) = 1;
  if ( v6 )
    v7 = 1;
  DWORD1(v8) = v7;
  CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v5, a2, (const struct CPenProcessStartInfo *)&v8);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      113LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
  *((_BYTE *)a2 + 9) = 1;
}
