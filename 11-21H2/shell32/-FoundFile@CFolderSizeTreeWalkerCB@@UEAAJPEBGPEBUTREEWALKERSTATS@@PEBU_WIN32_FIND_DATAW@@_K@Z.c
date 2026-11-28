/*
 * XREFs of ?FoundFile@CFolderSizeTreeWalkerCB@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x18050DF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderSizeTreeWalkerCB::FoundFile(
        CFolderSizeTreeWalkerCB *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4)
{
  __int64 v5; // rcx

  v5 = *((_QWORD *)this + 2);
  if ( *(_DWORD *)(v5 + 8) )
  {
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 5) + *((_QWORD *)a3 + 2);
    *(_QWORD *)(*((_QWORD *)this + 2) + 24LL) = *((_QWORD *)this + 6) + *((_QWORD *)a3 + 3);
    *(_DWORD *)(*((_QWORD *)this + 2) + 32LL) = *(_DWORD *)a3 + *((_DWORD *)this + 6);
    v5 = *((_QWORD *)this + 2);
  }
  return *(_DWORD *)(v5 + 8) == 0 ? 0x80004005 : 0;
}
