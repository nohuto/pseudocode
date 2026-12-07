/*
 * XREFs of GreEudcUnloadLinkW
 * Callers:
 *     NtGdiEudcLoadUnloadLink
 * Callees:
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     ?IsConcurrentEUDCOperationInProgress@@YA_NAEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     bDeleteFlEntry
 *     bUnloadEudcFont
 *     bWriteUserSystemEUDCRegistry
 *     vUnlinkAllEudcRFONTsAndPFEs
 */

__int64 __fastcall GreEudcUnloadLinkW(wchar_t *Str1, __int64 a2, char *a3)
{
  int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9; // rdi
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  v7 = 0;
  if ( (unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus((__int64)Str1) )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(SGDGetSessionState(v6) + 32);
  v10[0] = *(_QWORD *)(v9 + 13288);
  GreAcquireSemaphore(v10[0]);
  GreAcquireSemaphore(*(_QWORD *)(v9 + 13272));
  if ( !IsConcurrentEUDCOperationInProgress((struct Gre::Full::SESSION_GLOBALS *)v9) )
  {
    if ( Str1 )
    {
      v5 = bDeleteFlEntry(Str1, a3, 1);
      if ( !v5 )
      {
        v5 = bDeleteFlEntry(Str1, a3, 0);
      }
    }
    else if ( *(_QWORD *)(v9 + 13320) || *(_QWORD *)(v9 + 13328) )
    {
      vUnlinkAllEudcRFONTsAndPFEs(0LL);
      bUnloadEudcFont((Gre::Base *)(v9 + 13320));
      *(_OWORD *)(v9 + 13320) = 0LL;
      ++*(_DWORD *)(v9 + 13896);
      *(_WORD *)(v9 + 13336) = 0;
      bWriteUserSystemEUDCRegistry((PVOID)&FLOAT_0_0, 1u);
    }
    v7 = v5;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", *(_QWORD *)(v9 + 13272));
  GreReleaseSemaphoreInternal(*(_QWORD *)(v9 + 13272));
  SEMOBJ::vUnlock((SEMOBJ *)v10);
  return v7;
}
