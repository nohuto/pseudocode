/*
 * XREFs of NlsGetCodePageFromLocale @ 0x18005EDB0
 * Callers:
 *     NlsDispatchAnsiEnumProc @ 0x180054FC0 (NlsDispatchAnsiEnumProc.c)
 *     Internal_EnumUILanguages @ 0x180055C20 (Internal_EnumUILanguages.c)
 *     LCMapStringA @ 0x18005D1D0 (LCMapStringA.c)
 *     GetLocaleInfoA @ 0x18005EB40 (GetLocaleInfoA.c)
 *     GetStringTypeA @ 0x18008ED40 (GetStringTypeA.c)
 *     GetTimeFormatA @ 0x18009DC70 (GetTimeFormatA.c)
 *     GetDateFormatA @ 0x180101D40 (GetDateFormatA.c)
 *     NlsGetACPFromLocale @ 0x1801336D0 (NlsGetACPFromLocale.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     IsUnspecifiedLcid @ 0x18003B9E0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     GetFileAttributesW @ 0x18005B330 (GetFileAttributesW.c)
 *     GetCPFileNameFromRegistry @ 0x18005CDB0 (GetCPFileNameFromRegistry.c)
 *     IsCPHashNodeLoaded @ 0x18005D0DC (IsCPHashNodeLoaded.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall NlsGetCodePageFromLocale(LCID a1, int a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // ebx
  __int64 result; // rax
  _DWORD *v5; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // rcx
  wchar_t *v11; // rax
  __int64 v12; // rax
  wchar_t *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  char *v16; // r9
  wchar_t v17; // dx
  wchar_t *v18; // rax
  unsigned int v19[4]; // [rsp+20h] [rbp-4A8h] BYREF
  wchar_t pszSrc[64]; // [rsp+30h] [rbp-498h] BYREF
  wchar_t pszDest[512]; // [rsp+B0h] [rbp-418h] BYREF

  v2 = a1;
  v19[0] = 0;
  if ( (a2 & 0x60000000) != 0 )
    return gAnsiCodePage;
  if ( a1 == 1033 || a1 == 127 )
  {
    v3 = dword_1803AFC50;
    if ( !dword_1803AFC50 )
    {
      v3 = 1252;
      if ( gAnsiCodePage != 1252 && gOemCodePage != 1252 && (unsigned int)IsCPHashNodeLoaded(0x4E4u) != 1 )
      {
        if ( !GetCPFileNameFromRegistry(0x4E4u, pszSrc, 0x40u) )
          goto LABEL_47;
        v8 = (unsigned __int16)xmmword_1803B4038;
        v9 = (unsigned __int16)xmmword_1803B4038 >> 1;
        if ( (unsigned __int64)(unsigned __int16)xmmword_1803B4038 + 2 <= 0x400 )
        {
          memcpy_0(pszDest, *((const void **)&xmmword_1803B4038 + 1), (unsigned __int16)xmmword_1803B4038);
          pszDest[v8 >> 1] = 0;
        }
        else
        {
          ++v9;
        }
        if ( !v9 )
          goto LABEL_47;
        v10 = 512LL;
        v11 = pszDest;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v10;
        }
        while ( v10 );
        v12 = 512 - v10;
        if ( !v10 )
          goto LABEL_47;
        v13 = &pszDest[v12];
        v14 = 512 - v12;
        if ( v12 != 512 )
        {
          v15 = 2147483646LL;
          v16 = (char *)((char *)L"\\" - (char *)v13);
          do
          {
            if ( !v15 )
              break;
            v17 = *(wchar_t *)((char *)v13 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v13 = v17;
            --v15;
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        v18 = v13 - 1;
        if ( v14 )
          v18 = v13;
        *v18 = 0;
        if ( !v14 || StringCchCatW(pszDest, 0x200uLL, pszSrc) < 0 || GetFileAttributesW(pszDest) == -1 )
LABEL_47:
          v3 = 65001;
      }
      dword_1803AFC50 = v3;
    }
    return v3;
  }
  else
  {
    if ( a1 == 2048 )
      return gAnsiCodePage;
    v5 = CheckSpecialLocales(a1);
    if ( !v5 )
    {
      LocaleHashNode = *((_QWORD *)P + (((unsigned __int8)v2 ^ (unsigned __int8)((v2 ^ (v2 >> 7)) >> 7)) & 0x7F));
      if ( !LocaleHashNode )
        goto LABEL_52;
      do
      {
        if ( *(_DWORD *)LocaleHashNode == (_DWORD)v2 )
          break;
        LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
      }
      while ( LocaleHashNode );
      if ( !LocaleHashNode )
      {
LABEL_52:
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        LocaleHashNode = FindLocaleHashNode(v2);
        if ( !LocaleHashNode )
          LocaleHashNode = MakeLocHashNode(v7);
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( !LocaleHashNode )
          goto LABEL_51;
      }
      v5 = *(_DWORD **)(LocaleHashNode + 104);
      if ( !v5 )
      {
LABEL_51:
        if ( !IsUnspecifiedLcid(v2) || (v5 = GetCurrentNlsCache()[2]) == 0LL )
        {
          SetLastError_0(0x57u);
          goto LABEL_26;
        }
      }
    }
    if ( !(unsigned int)GetLocaleInfoHelper(v5, 2684358660LL, v19, 2LL) )
    {
LABEL_26:
      SetLastError_0(0x57u);
      return 0LL;
    }
    result = v19[0];
    if ( !v19[0] )
      return gAnsiCodePage;
  }
  return result;
}
