/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180212A6C
 * Callers:
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x180211A04 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180212EBC (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18008EF60 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x180211588 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(__int64 a1, WCHAR *a2)
{
  _WORD *v4; // rdi
  signed int LastError; // eax
  signed int v6; // ebx
  int v7; // ecx
  int Internal; // eax
  unsigned int v9; // edx
  __int64 v10; // rax
  int v11; // r13d
  int v12; // eax
  int v13; // eax
  void *v14; // r14
  unsigned int v15; // edx
  int StringCch; // eax
  __int64 v17; // rax
  int v18; // ebx
  HANDLE ProcessHeap; // rax
  _WORD *v21; // [rsp+28h] [rbp-49h] BYREF
  int v22; // [rsp+30h] [rbp-41h]
  int v23; // [rsp+34h] [rbp-3Dh]
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v25; // [rsp+E8h] [rbp+77h] BYREF

  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  v4 = 0LL;
  v21 = 0LL;
  v23 = 0;
  v22 = 0;
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwExtraInfoLength = -1;
  UrlComponents.dwUrlPathLength = -1;
  UrlComponents.dwHostNameLength = -1;
  UrlComponents.dwSchemeLength = -1;
  if ( !WinHttpCrackUrl(a2, 0, 0, &UrlComponents) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v6 = -2147467259;
    }
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v9 = 0;
LABEL_12:
    Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                 a2,
                 v9,
                 (_QWORD *)(a1 + 8));
    v6 = Internal;
    if ( Internal >= 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  Internal = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(a2, &v25);
  v6 = Internal;
  if ( Internal >= 0 )
  {
    v9 = v25;
    goto LABEL_12;
  }
LABEL_13:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
  {
LABEL_6:
    v7 = v6;
LABEL_7:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_42;
  }
  v10 = *(_QWORD *)(a1 + 8);
  if ( v10 )
    v11 = *(_DWORD *)(v10 - 4);
  else
    v11 = 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  if ( UrlComponents.dwHostNameLength )
  {
    v12 = STRAPI_CreateN(
            (unsigned __int16 *)UrlComponents.lpszHostName,
            UrlComponents.dwHostNameLength,
            (unsigned __int16 **)(a1 + 24));
    v6 = v12;
    if ( v12 < 0 )
      goto LABEL_20;
  }
  if ( UrlComponents.dwUrlPathLength )
  {
    v12 = STRAPI_CreateN(
            (unsigned __int16 *)UrlComponents.lpszUrlPath,
            UrlComponents.dwUrlPathLength,
            (unsigned __int16 **)(a1 + 32));
    v6 = v12;
    if ( v12 < 0 )
      goto LABEL_20;
    v13 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
            (__int64)&v21,
            *(_WORD **)(a1 + 32));
    v6 = v13;
    if ( v13 < 0 )
    {
LABEL_24:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      v4 = v21;
      goto LABEL_42;
    }
    v4 = v21;
  }
  if ( !UrlComponents.dwExtraInfoLength )
    goto LABEL_30;
  v12 = STRAPI_CreateN(
          (unsigned __int16 *)UrlComponents.lpszExtraInfo,
          UrlComponents.dwExtraInfoLength,
          (unsigned __int16 **)(a1 + 40));
  v6 = v12;
  if ( v12 < 0 )
  {
LABEL_20:
    v7 = v12;
    goto LABEL_7;
  }
  v13 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
          (__int64)&v21,
          *(_WORD **)(a1 + 40));
  v6 = v13;
  if ( v13 < 0 )
    goto LABEL_24;
  v4 = v21;
LABEL_30:
  if ( !v4 )
  {
    v14 = 0LL;
    v15 = 0;
    goto LABEL_34;
  }
  v14 = v4;
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v4, &v25);
  v6 = StringCch;
  if ( StringCch >= 0 )
  {
    v15 = v25;
LABEL_34:
    StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                  v14,
                  v15,
                  (_QWORD *)(a1 + 48));
    v6 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_36;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_6;
  v17 = *(_QWORD *)(a1 + 48);
  if ( v17 )
    v18 = *(_DWORD *)(v17 - 4);
  else
    v18 = 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v12 = STRAPI_CreateN((unsigned __int16 *)a2, (unsigned int)(v11 - v18), (unsigned __int16 **)(a1 + 16));
  v6 = v12;
  if ( v12 < 0 )
    goto LABEL_20;
  *(_WORD *)a1 = UrlComponents.nPort;
  *(_DWORD *)(a1 + 4) = UrlComponents.nScheme;
LABEL_42:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return (unsigned int)v6;
}
