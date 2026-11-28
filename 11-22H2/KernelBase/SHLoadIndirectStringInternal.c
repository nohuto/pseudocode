/*
 * XREFs of SHLoadIndirectStringInternal @ 0x180020D70
 * Callers:
 *     SHLoadIndirectString @ 0x180020D60 (SHLoadIndirectString.c)
 *     RegLoadMUIStringW @ 0x18003E9F0 (RegLoadMUIStringW.c)
 * Callees:
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B330C @ 0x1800B330C (sub_1800B330C.c)
 *     sub_1800FBD5E @ 0x1800FBD5E (sub_1800FBD5E.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(PCWSTR pszSrch, PWSTR Buffer, ULONG cchBuffer, ULONG *a4)
{
  __int64 v4; // rbp
  ULONG *pcchBufferOut; // r14
  int String; // ebx
  PWSTR v10; // rax
  WCHAR *v11; // rdi
  PWSTR v12; // rax
  PWSTR v13; // rax
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF

  v4 = cchBuffer;
  pcchBufferOut = a4;
  String = -2147024809;
  if ( a4 )
    *a4 = 0;
  if ( pszSrch )
  {
    if ( *pszSrch == 64 )
    {
      if ( pszSrch[1] == 123
        && (unsigned __int8)sub_1800B330C()
        && (int)ResourceManagerQueueIsResourceReference(pszSrch) >= 0 )
      {
        v14 = 0LL;
        String = ResourceManagerQueueGetString(pszSrch, 0LL, 0LL, Buffer, v4, &v14);
        if ( pcchBufferOut )
          *pcchBufferOut = v14;
      }
      else
      {
        v10 = StrDupW(pszSrch);
        v11 = v10;
        if ( !v10 )
          goto LABEL_25;
        v12 = StrChrW(v10 + 1, 0x3Fu);
        if ( v12 || (v12 = StrChrW(v11 + 1, 0x40u)) != 0LL )
          v11[(unsigned int)(v12 - v11)] = 0;
        v13 = StrStrIW(v11, L"shell32.dll");
        if ( !Buffer )
          pcchBufferOut = 0LL;
        String = LoadStringByReference(v13 != 0LL ? 8 : 0, 0LL, v11, Buffer, v4, 0LL, pcchBufferOut)
               ? 0
               : sub_1800FBD5E();
        LocalFree(v11);
        if ( String < 0 )
        {
LABEL_25:
          if ( (_DWORD)v4 )
            *Buffer = 0;
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      if ( Buffer != pszSrch )
        sub_180022D30(Buffer, cchBuffer, pszSrch);
      return 0;
    }
  }
  return (unsigned int)String;
}
