/*
 * XREFs of LCMapStringA @ 0x18005D1D0
 * Callers:
 *     <none>
 * Callees:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __stdcall LCMapStringA(LCID Locale, DWORD dwMapFlags, LPCSTR lpSrcStr, int cchSrc, LPSTR lpDestStr, int cchDest)
{
  WCHAR *v6; // rbp
  unsigned __int64 v7; // rdi
  WCHAR *lpWideCharStr; // rbx
  int cchWideChar; // ebp
  int v13; // eax
  int v14; // r15d
  int v15; // r14d
  WCHAR *Heap; // rbp
  DWORD v17; // esi
  const WCHAR *v18; // rax
  int v19; // r14d
  __int64 v21; // rdi
  int v22; // edi
  DWORD v23; // ecx
  int v24; // eax
  int v25; // edi
  UINT CodePage; // [rsp+50h] [rbp-268h]
  WCHAR WideCharStr[128]; // [rsp+60h] [rbp-258h] BYREF
  WCHAR DestStr[128]; // [rsp+160h] [rbp-158h] BYREF

  v6 = (WCHAR *)lpDestStr;
  LODWORD(v7) = cchSrc;
  CodePage = NlsGetCodePageFromLocale(Locale, dwMapFlags);
  if ( !CodePage
    || cchDest < 0
    || cchDest && !lpDestStr
    || lpSrcStr == lpDestStr && ((dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0) )
  {
    v23 = 87;
    goto LABEL_32;
  }
  if ( (dwMapFlags & 0x300) == 768 || (dwMapFlags & 8) != 0 )
  {
    v23 = 1004;
    goto LABEL_32;
  }
  if ( lpSrcStr )
  {
    if ( (v7 & 0x80000000) == 0LL )
      goto LABEL_9;
    v21 = -1LL;
    do
      ++v21;
    while ( lpSrcStr[v21] );
    v7 = v21 + 1;
    if ( v7 <= 0x7FFFFFFF )
    {
LABEL_9:
      if ( (int)v7 > 127 )
      {
        cchWideChar = v7;
        lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
        if ( !lpWideCharStr )
        {
          v22 = 14;
          goto LABEL_31;
        }
      }
      else
      {
        lpWideCharStr = WideCharStr;
        cchWideChar = 127;
        if ( !(_DWORD)v7 )
        {
          WideCharStr[0] = 0;
          v14 = 0;
          goto LABEL_14;
        }
      }
      v13 = MultiByteToWideChar(CodePage, 0, lpSrcStr, v7, lpWideCharStr, cchWideChar);
      v14 = v13;
      if ( v13 && v13 <= cchWideChar )
      {
        lpWideCharStr[v13] = 0;
LABEL_14:
        v6 = (WCHAR *)lpDestStr;
        goto LABEL_15;
      }
      if ( lpWideCharStr != WideCharStr && lpWideCharStr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    }
    v22 = 87;
LABEL_31:
    v23 = v22;
LABEL_32:
    SetLastError_0(v23);
    return 0;
  }
  lpWideCharStr = 0LL;
  v14 = 0;
LABEL_15:
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v25 = LCMapStringW(Locale, dwMapFlags & 0xBFFFFFFF, lpWideCharStr, v14, v6, cchDest);
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    return v25;
  }
  else
  {
    v15 = 128;
    Heap = DestStr;
    v17 = dwMapFlags & 0xBFFFFFFF;
    while ( 1 )
    {
      if ( ((v18 = 0LL, Locale == 1024) || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072)
        && (v17 & 0xF90FFCFF) == 0
        || (v18 = (const WCHAR *)InternalLcidToName(Locale, 0)) != 0LL )
      {
        v19 = LCMapStringEx(v18, v17, lpWideCharStr, v14, Heap, v15, 0LL, 0LL, 0LL);
        if ( v19 )
          break;
      }
      else
      {
        SetLastError_0(0x57u);
        v19 = 0;
      }
      if ( NtCurrentTeb()->LastErrorValue != 122 || Heap != DestStr )
        break;
      SetLastError_0(0);
      v24 = LCMapStringW(Locale, v17, lpWideCharStr, v14, 0LL, 0);
      v15 = v24;
      if ( v24 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v24);
        if ( !Heap )
        {
          if ( lpWideCharStr != WideCharStr && lpWideCharStr )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
          v23 = 14;
          goto LABEL_32;
        }
      }
    }
    if ( lpWideCharStr != WideCharStr && lpWideCharStr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpWideCharStr);
    if ( v19 > 0 )
      v19 = WideCharToMultiByte(CodePage, 0, Heap, v19, lpDestStr, cchDest, 0LL, 0LL);
    if ( Heap != DestStr )
    {
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    return v19;
  }
}
