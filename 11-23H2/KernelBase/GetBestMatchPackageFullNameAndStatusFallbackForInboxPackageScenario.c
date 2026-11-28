/*
 * XREFs of GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1800B7E3C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001224 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800012F4 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 */

__int64 __fastcall GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario(
        unsigned __int16 *a1,
        _DWORD *a2,
        __int64 *a3,
        char *a4,
        __int64 a5)
{
  unsigned int v9; // ebx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int BestMatchPackageFullNameAndStatus; // eax
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-18h] BYREF
  __int64 v20; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *a3 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x446,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario: bestMatchPackageFullName sh"
                        "ould be null when calling this function",
      v18);
    return v9;
  }
  *a2 = 0;
  *a4 = 0;
  if ( *(_DWORD *)g_hKernelbaseFallbackProvider > 5u && tlgKeywordOn(g_hKernelbaseFallbackProvider, 0x400000000000LL) )
  {
    a5 = 0x1000000LL;
    v19 = (__int64)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v11,
      (int)&dword_18033DB26,
      v12,
      v13,
      (const WCHAR **)&v19,
      (__int64)&a5);
  }
  BestMatchPackageFullNameAndStatus = GetBestMatchPackageFullNameAndStatus(a1, a2, a3, 1, a4, 1, 0LL, 0LL);
  v9 = wil::details::in1diag3::Log_IfFailedMsg(
         retaddr,
         (void *)0x459,
         (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
         (const char *)BestMatchPackageFullNameAndStatus,
         (__int64)"AddDependencyToProcessPackageGraph failed with an error when looking for packageFamilyName = %ls)",
         (const char *)a1);
  if ( (v9 & 0x80000000) != 0 )
  {
    if ( *(_DWORD *)g_hKernelbaseFallbackProvider > 2u )
    {
      if ( tlgKeywordOn(g_hKernelbaseFallbackProvider, 0x400000000000LL) )
      {
        v19 = 0x1000000LL;
        LODWORD(a5) = v9;
        v20 = (__int64)a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v15,
          (int)&dword_18033D9C5,
          v16,
          v17,
          (const WCHAR **)&v20,
          (__int64)&a5,
          (__int64)&v19);
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x466,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v9);
    return v9;
  }
  return 0LL;
}
