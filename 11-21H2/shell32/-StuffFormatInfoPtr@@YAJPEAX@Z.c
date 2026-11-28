/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1802688DC
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802665A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1804A63E8 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_18075B558);
  v3 = dwTlsIndex;
  if ( dwTlsIndex )
    goto LABEL_11;
  v3 = TlsAlloc();
  dwTlsIndex = v3;
  if ( v3 == -1 )
  {
    Error = ResultFromKnownLastError();
    v3 = dwTlsIndex;
  }
  dword_18075B550 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_18075B550;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_18075B558);
  return Error;
}
