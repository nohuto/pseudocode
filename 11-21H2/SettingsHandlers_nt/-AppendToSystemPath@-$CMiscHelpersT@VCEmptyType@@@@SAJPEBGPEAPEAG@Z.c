/*
 * XREFs of ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18008710C
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180095398 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18008EF60 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x18008F028 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AppendToSystemPath(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v4; // rsi
  __int64 v5; // rdi
  signed int LastError; // eax
  unsigned int v7; // r14d
  __int64 v8; // rcx
  WCHAR *v9; // rax
  unsigned __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  int StringCch; // eax
  int Internal; // eax
  int v15; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v17; // rax
  HANDLE v18; // rax
  unsigned __int16 *v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v23; // [rsp+50h] [rbp-B8h] BYREF
  int v24; // [rsp+58h] [rbp-B0h]
  _DWORD v25[3]; // [rsp+5Ch] [rbp-ACh] BYREF
  WCHAR Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

  v24 = 1;
  v23 = 0LL;
  v22 = 0LL;
  v3 = 0LL;
  v25[0] = *(_DWORD *)L"\\";
  v20 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( !GetSystemDirectoryW(Buffer, 0x104u) )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v7 = -2147467259;
    }
    goto LABEL_6;
  }
  v8 = 260LL;
  v9 = Buffer;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v7 = v8 == 0 ? 0x80070057 : 0;
  v10 = (260 - v8) & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64);
  if ( !v8 )
  {
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_27;
  }
  if ( *((_WORD *)&v25[2] + v10 + 1) == 92 || *((_WORD *)&v25[2] + v10 + 1) == 47 )
    --v10;
  v11 = STRAPI_CreateN((const unsigned __int16 *)Buffer, v10, &v20);
  v7 = v11;
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
LABEL_16:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    v3 = v20;
    goto LABEL_27;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(L"PhoneActivate.exe", &v21);
  v7 = StringCch;
  if ( StringCch >= 0 )
  {
    Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(L"PhoneActivate.exe");
    v7 = Internal;
    if ( Internal < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Internal);
    v5 = v22;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)StringCch);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( (v7 & 0x80000000) != 0 )
  {
    v12 = v7;
    goto LABEL_16;
  }
  v3 = v20;
  v15 = STRAPI_MultiCat(&v23, 3u, v20, v25, v5);
  v7 = v15;
  if ( v15 >= 0 )
  {
    *a2 = v23;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v15);
    v4 = v23;
  }
LABEL_27:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v5 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  if ( v3 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v3 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  if ( v4 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v4 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return v7;
}
