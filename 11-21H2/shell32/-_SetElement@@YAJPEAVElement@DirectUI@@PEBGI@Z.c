/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x1804A1860
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A095C (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A15E0 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1804A17B4 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall _SetElement(struct DirectUI::Element *a1, const unsigned __int16 *a2, unsigned int a3)
{
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF

  v5 = SHFormatResMessageArgAlloc((__int64)g_hinst, a3, (__int64)&hMem);
  if ( v5 >= 0 )
  {
    v5 = _SetElement(a1, a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
