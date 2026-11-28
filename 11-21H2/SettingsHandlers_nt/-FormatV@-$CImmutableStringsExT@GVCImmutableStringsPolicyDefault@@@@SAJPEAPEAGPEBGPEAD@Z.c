/*
 * XREFs of ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x180089D30
 * Callers:
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008EFE8 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18001C178 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::FormatV(
        _QWORD *a1,
        const wchar_t *a2,
        va_list a3)
{
  unsigned int v6; // ebp
  wchar_t *v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  int v10; // esi
  unsigned int v11; // r14d
  HANDLE ProcessHeap; // rax
  HANDLE v13; // rax
  wchar_t *v14; // rax
  int v15; // ecx
  int StringCch; // eax
  int v17; // eax
  int Internal; // eax
  HANDLE v19; // rax
  HANDLE v20; // rax
  SIZE_T dwBytes; // [rsp+20h] [rbp-268h] BYREF
  __int64 v23; // [rsp+28h] [rbp-260h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-258h] BYREF

  v23 = 0LL;
  v6 = 260;
  v7 = 0LL;
  v8 = 0LL;
  v9 = StringCchVPrintfW(Buffer, 260LL, a2, a3);
  v10 = v9;
  if ( v9 == -2147024774 )
  {
    v11 = dwBytes;
    while ( 1 )
    {
      v10 = 0;
      if ( v6 )
      {
        if ( (2 * v6) >> 1 == v6 )
        {
          v6 *= 2;
        }
        else
        {
          v10 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v6 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
      if ( v10 < 0 )
        goto LABEL_34;
      v10 = 0;
      if ( v6 )
      {
        if ( (2 * v6) >> 1 == v6 )
        {
          v11 = 2 * v6;
        }
        else
        {
          v10 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v11 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
      if ( v10 < 0 )
        goto LABEL_34;
      if ( v7 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
      }
      v13 = GetProcessHeap();
      v14 = (wchar_t *)HeapAlloc(v13, 0, v11);
      v7 = v14;
      if ( !v14 )
      {
        v10 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
        v7 = 0LL;
        goto LABEL_36;
      }
      v9 = StringCchVPrintfW(v14, v6, a2, a3);
      v10 = v9;
      if ( v9 != -2147024774 )
      {
        if ( v9 < 0 )
          goto LABEL_20;
        StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v7, &dwBytes);
        v10 = StringCch;
        if ( StringCch >= 0 )
        {
          v17 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v7, dwBytes, &v23);
          v10 = v17;
          if ( v17 < 0 )
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
          v8 = v23;
        }
        else
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
        if ( v10 >= 0 )
        {
          v10 = 0;
          *a1 = v8;
          v8 = 0LL;
          goto LABEL_36;
        }
        goto LABEL_34;
      }
    }
  }
  if ( v9 < 0 )
  {
LABEL_20:
    v15 = v9;
LABEL_35:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
    goto LABEL_36;
  }
  Internal = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(Buffer, &dwBytes);
  v10 = Internal;
  if ( Internal < 0
    || (Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                     Buffer,
                     dwBytes,
                     a1),
        v10 = Internal,
        Internal < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
  if ( v10 < 0 )
  {
LABEL_34:
    v15 = v10;
    goto LABEL_35;
  }
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
  if ( v8 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, (LPVOID)(v8 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  if ( v7 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v7);
  }
  return (unsigned int)v10;
}
