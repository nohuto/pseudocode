/*
 * XREFs of ?ShouldContinue@CFilePlaceholderDownloadCallback@@UEAAJXZ @ 0x18054D6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z @ 0x18054DD98 (-UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::ShouldContinue(CFilePlaceholderDownloadCallback *this)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 48) )
  {
    updated = CFilePlaceholderDownloadCallback::UpdateProgress(this, 0LL, 0LL);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x441,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (const char *)(unsigned int)updated);
  }
  return *((_BYTE *)this + 48) != 0 ? 0x800704C7 : 0;
}
