/*
 * XREFs of DxgkWriteUserModeDiagEntry
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWriteUserModeDiagEntry(struct _DXGK_DIAG_HEADER *a1)
{
  unsigned int v1; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGGLOBAL *Global; // rbp
  __int64 CurrentProcess; // rax
  __int128 v8; // xmm0
  __int64 v9; // rcx
  DXGDIAGNOSTICS *v10; // rcx

  v1 = *((_DWORD *)a1 + 1);
  if ( v1 >= 0x400 )
  {
    WdLogSingleEntry2(2LL, v1, 1024LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"User mode packet size of 0x%I64x is bigger than max allowed (0x%I64x)",
      *((unsigned int *)a1 + 1),
      1024LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  if ( !Global )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to obtain DXGGLOBAL singleton; pKmHeader = 0x%I64x",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225860LL;
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  v8 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
  *((_DWORD *)a1 + 9) &= ~0x80000000;
  *((_OWORD *)a1 + 1) = v8;
  *((_DWORD *)a1 + 9) ^= (*((_DWORD *)a1 + 9) ^ PsGetCurrentProcessSessionId(v9)) & 0x7FFFFFFF;
  *((_DWORD *)a1 + 8) = (unsigned int)PsGetCurrentThreadId();
  *((_QWORD *)a1 + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v10 = (DXGDIAGNOSTICS *)*((_QWORD *)Global + 117);
  if ( !v10 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, (__int64)Global);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to obtain DXGGLOBAL Diagnosibility buffer; i_pHeader = 0x%I64x, DXGGLOBAL::m_pDxgGlobal = 0x%I64x",
      (__int64)a1,
      (__int64)Global,
      0LL,
      0LL,
      0LL);
    return 3221225860LL;
  }
  return DXGDIAGNOSTICS::WriteDiagnosticEntry(v10, a1);
}
