/*
 * XREFs of LCMapStringA @ 0x180136150
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     NlsGetCodePageFromLocale @ 0x1800761A8 (NlsGetCodePageFromLocale.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     NlsAnsiToUnicode @ 0x1800F4742 (NlsAnsiToUnicode.c)
 */

int __stdcall LCMapStringA(LCID Locale, DWORD dwMapFlags, LPCSTR lpSrcStr, int cchSrc, LPSTR lpDestStr, int cchDest)
{
  DWORD v10; // r9d
  LPCWSTR v11; // rbx
  int v12; // edi
  WCHAR *Heap; // rbx
  int v15; // esi
  DWORD v16; // edi
  int v17; // r12d
  const WCHAR *v18; // r14
  int v19; // esi
  int v20; // eax
  DWORD v21; // ecx
  LPCWSTR lpSrcStra; // [rsp+40h] [rbp-C0h] BYREF
  int cchSrca; // [rsp+48h] [rbp-B8h] BYREF
  LCID Localea; // [rsp+4Ch] [rbp-B4h]
  UINT CodePage; // [rsp+50h] [rbp-B0h]
  _BYTE v26[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[128]; // [rsp+160h] [rbp+60h] BYREF

  Localea = Locale;
  CodePage = NlsGetCodePageFromLocale(Locale, dwMapFlags);
  if ( !CodePage
    || cchDest < 0
    || cchDest && !lpDestStr
    || (v10 = dwMapFlags & 0x300, lpSrcStr == lpDestStr) && ((dwMapFlags & 0xF00000) != 0 || v10 == 0) )
  {
    v21 = 87;
    goto LABEL_36;
  }
  if ( v10 == 768 || (dwMapFlags & 8) != 0 )
  {
    v21 = 1004;
LABEL_36:
    SetLastError_0(v21);
    return 0;
  }
  lpSrcStra = (LPCWSTR)v26;
  if ( !(unsigned int)NlsAnsiToUnicode(CodePage, lpSrcStr, cchSrc, (WCHAR **)&lpSrcStra, &cchSrca) )
    return 0;
  if ( (dwMapFlags & 0x400) == 0 )
  {
    Heap = DestStr;
    v15 = 128;
    v16 = dwMapFlags & 0xBFFFFFFF;
    while ( 2 )
    {
      v17 = cchSrca;
      v18 = lpSrcStra;
      do
      {
        v19 = LCMapStringW(Localea, v16, v18, v17, Heap, v15);
        if ( v19 || GetLastError() != 122 || Heap != DestStr )
        {
          if ( v18 != (const WCHAR *)v26 && v18 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
          if ( v19 > 0 )
            v19 = WideCharToMultiByte(CodePage, 0, Heap, v19, lpDestStr, cchDest, 0LL, 0LL);
          if ( Heap != DestStr && Heap )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          return v19;
        }
        SetLastError_0(0);
        v20 = LCMapStringW(Localea, v16, v18, v17, 0LL, 0);
        v15 = v20;
      }
      while ( !v20 );
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v20);
      if ( Heap )
        continue;
      break;
    }
    if ( lpSrcStra != (LPCWSTR)v26 && lpSrcStra )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
    v21 = 14;
    goto LABEL_36;
  }
  v11 = lpSrcStra;
  v12 = LCMapStringW(Locale, dwMapFlags & 0xBFFFFFFF, lpSrcStra, cchSrca, (LPWSTR)lpDestStr, cchDest);
  if ( v11 != (LPCWSTR)v26 )
  {
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return v12;
}
