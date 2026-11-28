/*
 * XREFs of ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180696F5C
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1806975C4 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x1800F0851 (LocalFree_0.c)
 *     CreateFileW_0 @ 0x1800F085D (CreateFileW_0.c)
 *     WINRT_IMPL_CloseHandle @ 0x1800F0869 (WINRT_IMPL_CloseHandle.c)
 *     ReadFile_0 @ 0x1800F0920 (ReadFile_0.c)
 *     SetFilePointer_0 @ 0x1800F134B (SetFilePointer_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180696824 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180696914 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x1806969CC (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x1806969F8 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 *     ?ReadICOHeader@@YAIPEAX@Z @ 0x180696A80 (-ReadICOHeader@@YAIPEAX@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromICOFile(LPCWSTR lpSrc)
{
  __int64 v1; // rsi
  struct ICONRESOURCE *v2; // rbx
  bool v3; // di
  HANDLE FileW_0; // rax
  void *v5; // r14
  unsigned int ICOHeader; // eax
  void *v7; // rcx
  unsigned int v8; // r15d
  int v9; // eax
  char *v10; // rcx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  _DWORD *v14; // rsi
  unsigned __int8 *v15; // rcx
  unsigned int i; // r12d
  unsigned __int64 v17; // r13
  const unsigned __int8 *v18; // rcx
  unsigned __int8 *v19; // rdx
  DWORD NumberOfBytesRead[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct ICONRESOURCE *v22; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID lpBuffer; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 260LL;
  v2 = 0LL;
  v22 = 0LL;
  v3 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_28;
  FileW_0 = CreateFileW_0(Dest, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  v5 = FileW_0;
  if ( FileW_0 == (HANDLE)-1LL )
    goto LABEL_28;
  ICOHeader = ReadICOHeader(FileW_0);
  v8 = ICOHeader;
  if ( ICOHeader != -1 )
  {
    v9 = CTLocalAllocPolicy::Alloc(v7, 64, ((unsigned __int64)ICOHeader << 6) + 1112, (void **)&v22);
    v2 = v22;
    if ( v9 >= 0 )
    {
      v10 = (char *)v22 + 4;
      *((_DWORD *)v22 + 261) = v8;
      StringCchCopyW(v10, 260LL, (char *)Dest);
      v11 = (_WORD *)((char *)v2 + 524);
      do
      {
        if ( v1 == -2147483386 )
          break;
        v12 = *(_WORD *)((char *)v11 + (char *)&pszStart - ((char *)v2 + 524));
        if ( !v12 )
          break;
        *v11++ = v12;
        --v1;
      }
      while ( v1 );
      lpBuffer = 0LL;
      v13 = v11 - 1;
      if ( v1 )
        v13 = v11;
      *v13 = 0;
      if ( is_mul_ok(*((unsigned int *)v2 + 261), 0x10uLL)
        && (int)CTLocalAllocPolicy::Alloc(
                  (void *)*((unsigned int *)v2 + 261),
                  64,
                  16LL * *((unsigned int *)v2 + 261),
                  &lpBuffer) >= 0 )
      {
        v14 = lpBuffer;
        if ( ReadFile_0(v5, lpBuffer, 16 * *((_DWORD *)v2 + 261), NumberOfBytesRead, 0LL) )
        {
          v15 = (unsigned __int8 *)(16LL * *((unsigned int *)v2 + 261));
          if ( (unsigned __int8 *)NumberOfBytesRead[0] == v15 )
          {
            v3 = 1;
            for ( i = 0; i < *((_DWORD *)v2 + 261); ++i )
            {
              if ( !v3 )
                break;
              v3 = 0;
              v17 = (unsigned __int64)i << 6;
              if ( (int)CTLocalAllocPolicy::Alloc(
                          v15,
                          64,
                          (unsigned int)v14[4 * i + 2],
                          (void **)((char *)v2 + v17 + 1064)) >= 0 )
              {
                *(_DWORD *)((char *)v2 + v17 + 1072) = v14[4 * i + 2];
                if ( SetFilePointer_0(v5, v14[4 * i + 3], 0LL, 0) != -1
                  && ReadFile_0(v5, *(LPVOID *)((char *)v2 + v17 + 1064), v14[4 * i + 2], NumberOfBytesRead, 0LL)
                  && NumberOfBytesRead[0] == v14[4 * i + 2] )
                {
                  if ( IsPNGImage(*(const unsigned __int8 **)((char *)v2 + v17 + 1064)) )
                  {
                    if ( IsValidPNGImage(v18) )
                    {
                      v19 = v15 + 16;
                      v3 = 1;
                      *(_DWORD *)((char *)v2 + v17 + 1048) = v15[19]
                                                           + ((v15[18] + ((v15[17] + (v15[16] << 8)) << 8)) << 8);
                      v15 = (unsigned __int8 *)(v15[23] + ((v15[22] + ((v15[21] + (v15[20] << 8)) << 8)) << 8));
                      *(_DWORD *)((char *)v2 + v17 + 1052) = (_DWORD)v15;
                      *((_QWORD *)v2 + 8 * i + 136) = v19;
                    }
                  }
                  else
                  {
                    v3 = AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v2 + v17 + 1048));
                  }
                }
              }
            }
            LocalFree_0(v14);
          }
        }
      }
    }
  }
  WINRT_IMPL_CloseHandle(v5);
  if ( !v3 )
  {
LABEL_28:
    FreeIconResource(&v22);
    return v22;
  }
  return v2;
}
