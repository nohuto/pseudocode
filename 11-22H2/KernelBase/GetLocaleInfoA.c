/*
 * XREFs of GetLocaleInfoA @ 0x1800761A0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     sub_1800762B8 @ 0x1800762B8 (sub_1800762B8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
{
  LCTYPE v8; // esi
  WCHAR *Heap; // rbx
  int v10; // edi
  int LocaleInfoW; // eax
  int v12; // edi
  __int64 v13; // rdx
  UINT v14; // eax
  ULONG v16; // ecx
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
                memmove(lpLCData, Heap, v12);
              }
            }
            else
            {
              v13 = LCType;
              LODWORD(v13) = LCType | 0x40000000;
              if ( v8 != 2 )
                v13 = LCType;
              v14 = sub_1800762B8(Locale, v13);
              if ( v14 )
              {
                v12 = WideCharToMultiByte(v14, 0, Heap, v12, lpLCData, cchData, 0LL, 0LL);
              }
              else
              {
                RtlSetLastWin32Error(0x57u);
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
        RtlSetLastWin32Error(0);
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
  RtlSetLastWin32Error(v16);
  return 0;
}
