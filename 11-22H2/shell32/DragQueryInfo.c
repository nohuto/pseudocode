/*
 * XREFs of DragQueryInfo @ 0x18024B3E0
 * Callers:
 *     ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z @ 0x18029A980 (-Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z.c)
 *     TransferDelete @ 0x1802A6F64 (TransferDelete.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18040F22C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18055D998 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     SHAlloc @ 0x18004E660 (SHAlloc.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

__int64 __fastcall DragQueryInfo(HGLOBAL hMem, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v5; // rax
  __int64 v6; // rbp
  const CHAR *v7; // rbp
  char *j; // rax
  SIZE_T v9; // rsi
  WCHAR *v10; // rax
  WCHAR *v11; // r14
  const CHAR *i; // rsi
  int v13; // esi
  unsigned int v14; // eax
  int cchWideChar; // r12d
  WCHAR *lpWideCharStr; // rax

  v2 = 0;
  if ( hMem )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 32 )
      {
        v5 = (unsigned __int16 *)GlobalLock(hMem);
        *(_QWORD *)(a2 + 16) = 0LL;
        if ( v5 )
        {
          if ( *v5 == 8 )
          {
            *(_DWORD *)(a2 + 4) = (__int16)v5[1];
            *(_DWORD *)(a2 + 8) = (__int16)v5[2];
            *(_DWORD *)(a2 + 12) = v5[3];
            *(_DWORD *)(a2 + 24) = 0;
            v6 = *v5;
          }
          else
          {
            *(_DWORD *)(a2 + 4) = *((_DWORD *)v5 + 1);
            *(_DWORD *)(a2 + 8) = *((_DWORD *)v5 + 2);
            *(_DWORD *)(a2 + 12) = *((_DWORD *)v5 + 3);
            *(_DWORD *)(a2 + 24) = 0;
            v6 = *(unsigned int *)v5;
          }
          v7 = (char *)v5 + v6;
          if ( *v5 == 8 || !*((_DWORD *)v5 + 4) )
          {
            for ( i = v7; *i || i[1]; ++i )
              ;
            v13 = (_DWORD)i - (_DWORD)v7;
            v14 = MultiByteToWideChar(0, 0, v7, v13 + 2, 0LL, 0);
            cchWideChar = v14;
            if ( !v14 )
              goto LABEL_24;
            lpWideCharStr = (WCHAR *)SHAlloc(2LL * v14);
            v11 = lpWideCharStr;
            if ( !lpWideCharStr )
              goto LABEL_24;
            MultiByteToWideChar(0, 0, v7, v13 + 2, lpWideCharStr, cchWideChar);
          }
          else
          {
            for ( j = (char *)v7; *(_WORD *)j || *((_WORD *)j + 1); j += 2 )
              ;
            v9 = 2LL * ((unsigned int)((j - v7) >> 1) + 2);
            v10 = (WCHAR *)SHAlloc(v9);
            v11 = v10;
            if ( !v10 )
              goto LABEL_24;
            memcpy_0(v10, v7, v9);
          }
          *(_QWORD *)(a2 + 16) = v11;
LABEL_24:
          GlobalUnlock(hMem);
          LOBYTE(v2) = *(_QWORD *)(a2 + 16) != 0LL;
          return v2;
        }
      }
    }
  }
  return 0LL;
}
