/*
 * XREFs of GetLocaleInfoA @ 0x180051DB0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x180051EC8 (NlsGetCodePageFromLocale.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
{
  LCTYPE v8; // esi
  WCHAR *Heap; // rbx
  int v10; // edi
  int LocaleInfoW; // eax
  int v12; // edi
  __int64 v13; // rdx
  UINT CodePageFromLocale; // eax
  DWORD v16; // ecx
  int v17; // eax
  WCHAR LCData[128]; // [rsp+40h] [rbp-148h] BYREF

  if ( cchData >= 0 && (lpLCData || !cchData) )
  {
    if ( (LCType & 0x10000000) != 0 || (v8 = LCType & 0xFFFFFFF, (LCType & 0xFFFFFFF) - 112 <= 0xF8F) )
    {
      v16 = 1004;
    }
    else
    {
      Heap = LCData;
      v10 = 128;
      while ( 1 )
      {
        LocaleInfoW = GetLocaleInfoW(Locale, LCType, Heap, v10);
        v12 = LocaleInfoW;
        if ( LocaleInfoW )
        {
          if ( LocaleInfoW > 0 )
          {
            if ( (LCType & 0x20000000) != 0 || v8 == 88 )
            {
              v12 = 2 * LocaleInfoW;
              if ( cchData )
              {
                if ( cchData < v12 )
                {
                  if ( Heap != LCData && Heap )
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                  v16 = 122;
                  goto LABEL_18;
                }
                memmove_0(lpLCData, Heap, v12);
              }
            }
            else
            {
              v13 = LCType;
              LODWORD(v13) = LCType | 0x40000000;
              if ( v8 != 2 )
                v13 = LCType;
              CodePageFromLocale = NlsGetCodePageFromLocale(Locale, v13);
              if ( CodePageFromLocale )
              {
                v12 = WideCharToMultiByte(CodePageFromLocale, 0, Heap, v12, lpLCData, cchData, 0LL, 0LL);
              }
              else
              {
                SetLastError_0(0x57u);
                v12 = 0;
              }
            }
          }
LABEL_14:
          if ( Heap != LCData )
          {
LABEL_32:
            if ( Heap )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          }
          return v12;
        }
        if ( GetLastError() != 122 )
          goto LABEL_14;
        if ( Heap != LCData )
          goto LABEL_32;
        SetLastError_0(0);
        v17 = GetLocaleInfoW(Locale, LCType, 0LL, 0);
        v10 = v17;
        if ( v17 )
        {
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v17);
          if ( !Heap )
            break;
        }
      }
      v16 = 14;
    }
  }
  else
  {
    v16 = 87;
  }
LABEL_18:
  SetLastError_0(v16);
  return 0;
}
