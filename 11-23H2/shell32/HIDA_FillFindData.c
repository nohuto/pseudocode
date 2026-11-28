/*
 * XREFs of HIDA_FillFindData @ 0x18047B380
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18042FB7C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180459304 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180459D0C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1804683D4 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180469C54 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     SHGetCompressedFileSizeW @ 0x1802B9738 (SHGetCompressedFileSizeW.c)
 *     SHGetNameFromIDList @ 0x1802B9CA0 (SHGetNameFromIDList.c)
 *     HIDA_ILClone @ 0x180325F00 (HIDA_ILClone.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HIDA_FillFindData(void *a1, UINT a2, LPCWSTR *a3, _WIN32_FIND_DATAW *a4, int a5)
{
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rsi
  _WIN32_FIND_DATAW *v9; // rax
  _OWORD *v10; // rcx
  __int64 v11; // rdx
  char *FirstFileW; // rbx
  _BYTE v14[592]; // [rsp+20h] [rbp-288h] BYREF
  const ITEMIDLIST *v15; // [rsp+270h] [rbp-38h] BYREF

  *a3 = 0LL;
  v7 = (const ITEMIDLIST *)HIDA_ILClone(a1, a2);
  v8 = (ITEMIDLIST *)v7;
  v15 = v7;
  if ( v7 && SHGetNameFromIDList(v7, SIGDN_FILESYSPATH, (PWSTR *)a3) >= 0 )
  {
    if ( a4 )
    {
      memset_0(v14, 0, sizeof(v14));
      v9 = a4;
      v10 = v14;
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
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( a5 )
        {
          if ( (a4->dwFileAttributes & 0xA00) != 0 )
            a4->nFileSizeLow = SHGetCompressedFileSizeW((unsigned __int16 *)*a3, &a4->nFileSizeHigh);
        }
        FindClose(FirstFileW);
      }
    }
    CoTaskMemFree(v8);
    return 1LL;
  }
  else
  {
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v15);
    return 0LL;
  }
}
