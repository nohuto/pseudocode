/*
 * XREFs of RtlpInitCodePageTables
 * Callers:
 *     ExInitializeNls
 * Callees:
 *     NtGetNlsSectionPtr
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitCodePageTable
 */

__int64 __fastcall RtlpInitCodePageTables(unsigned __int16 a1, unsigned __int16 a2)
{
  ULONG v2; // ebp
  ULONG v3; // r15d
  char *CurrentServerSiloGlobals; // rax
  _CPTABLEINFO *v5; // rdi
  PUSHORT *v6; // r14
  PVOID *v7; // rbx
  char *v8; // rsi
  PESILO CurrentServerSilo; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rcx
  unsigned __int16 *DBCSOffsets; // rax

  v2 = a2;
  v3 = a1;
  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  v5 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1064);
  v6 = (PUSHORT *)(CurrentServerSiloGlobals + 1192);
  v7 = (PVOID *)(CurrentServerSiloGlobals + 1200);
  v8 = CurrentServerSiloGlobals + 1128;
  if ( (_WORD)v3 != 0xFDE9 && (_WORD)v2 != 0xFDE9 )
  {
    if ( NtGetNlsSectionPtr(0xBu, v3, 0LL, (PVOID *)CurrentServerSiloGlobals + 149, 0LL) >= 0 )
    {
      if ( (_WORD)v2 == (_WORD)v3 )
      {
        *v7 = *v6;
        goto LABEL_6;
      }
      if ( NtGetNlsSectionPtr(0xBu, v2, 0LL, v7, 0LL) >= 0 )
      {
        goto LABEL_6;
      }
    }
    *v6 = 0LL;
    *v7 = 0LL;
  }
LABEL_6:
  RtlInitCodePageTable(*v6, v5);
  RtlInitCodePageTable((PUSHORT)*v7, (PCPTABLEINFO)v8);
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( CurrentServerSilo == (PESILO)PdcCreateWatchdogAroundClientCall(v11, v10, v12, v13) )
  {
    if ( v5->CodePage == 0xFDE9 || *(_WORD *)v8 == 0xFDE9 )
    {
      NlsAnsiCodePage = -535;
      NlsOemCodePage = -535;
      LOBYTE(NlsMbCodePageTag) = 0;
      LOBYTE(NlsMbOemCodePageTag) = 0;
    }
    else
    {
      NlsAnsiCodePage = v5->CodePage;
      v14 = &NlsEmptyLeadByteInfoTable;
      if ( v5->DBCSCodePage )
      {
        NlsLeadByteInfo = v5->DBCSOffsets;
        DBCSOffsets = v5->DBCSOffsets;
      }
      else
      {
        NlsLeadByteInfo = &NlsEmptyLeadByteInfoTable;
        DBCSOffsets = (unsigned __int16 *)&NlsEmptyLeadByteInfoTable;
      }
      *(_QWORD *)&v5[2].LeadByte[2] = DBCSOffsets;
      LOBYTE(NlsMbCodePageTag) = v5->DBCSCodePage != 0;
      NlsOemCodePage = *(_WORD *)v8;
      if ( *((_WORD *)v8 + 6) )
      {
        NlsOemLeadByteInfo = (PUSHORT *)*((_QWORD *)v8 + 7);
        v14 = (void *)*((_QWORD *)v8 + 7);
      }
      else
      {
        NlsOemLeadByteInfo = (PUSHORT *)&NlsEmptyLeadByteInfoTable;
      }
      *(_QWORD *)&v5[2].LeadByte[10] = v14;
      LOBYTE(NlsMbOemCodePageTag) = *((_WORD *)v8 + 6) != 0;
    }
  }
  return 0LL;
}
