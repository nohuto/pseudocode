/*
 * XREFs of HIDA_FillFindData @ 0x1803F7200
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803AE75C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803D9D04 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803DA77C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803E6D94 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803E8608 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18003BC30 (SHGetNameFromIDList.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800BCBAC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     SHGetCompressedFileSizeW @ 0x1802763E4 (SHGetCompressedFileSizeW.c)
 *     HIDA_ILClone @ 0x1802CD508 (HIDA_ILClone.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HIDA_FillFindData(void *a1, UINT a2, LPCWSTR *a3, _WIN32_FIND_DATAW *a4, int a5)
{
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  struct _ITEMIDLIST_ABSOLUTE *v8; // rbx
  _WIN32_FIND_DATAW *v9; // rax
  _OWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // edi
  char *FirstFileW; // [rsp+20h] [rbp-278h] BYREF
  _BYTE v15[616]; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  v7 = HIDA_ILClone(a1, a2);
  v8 = v7;
  if ( v7 && SHGetNameFromIDList((LPCITEMIDLIST)v7, SIGDN_FILESYSPATH, (PWSTR *)a3) >= 0 )
  {
    if ( a4 )
    {
      memset_0(v15, 0, 0x250uLL);
      v9 = a4;
      v10 = v15;
      v11 = 4LL;
      do
      {
        *(_OWORD *)&v9->dwFileAttributes = *v10;
        *(_OWORD *)&v9->ftLastAccessTime.dwHighDateTime = v10[1];
        *(_OWORD *)&v9->nFileSizeLow = v10[2];
        *(_OWORD *)&v9->cFileName[2] = v10[3];
        *(_OWORD *)&v9->cFileName[10] = v10[4];
        *(_OWORD *)&v9->cFileName[18] = v10[5];
        *(_OWORD *)&v9->cFileName[26] = v10[6];
        v9 = (_WIN32_FIND_DATAW *)((char *)v9 + 128);
        *(_OWORD *)&v9[-1].cAlternateFileName[6] = v10[7];
        v10 += 8;
        --v11;
      }
      while ( v11 );
      *(_OWORD *)&v9->dwFileAttributes = *v10;
      *(_OWORD *)&v9->ftLastAccessTime.dwHighDateTime = v10[1];
      *(_OWORD *)&v9->nFileSizeLow = v10[2];
      *(_OWORD *)&v9->cFileName[2] = v10[3];
      *(_OWORD *)&v9->cFileName[10] = v10[4];
      FirstFileW = (char *)FindFirstFileW(*a3, a4);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL && a5 && (a4->dwFileAttributes & 0xA00) != 0 )
        a4->nFileSizeLow = SHGetCompressedFileSizeW((unsigned __int16 *)*a3, &a4->nFileSizeHigh);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((void **)&FirstFileW);
    }
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return v12;
}
