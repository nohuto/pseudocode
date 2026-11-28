/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18023FCFC
 * Callers:
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18023EFDC (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802400D0 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18008989C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18009074C (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x180095FA8 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x18023E8EC (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(__int64 a1, unsigned __int16 *a2)
{
  int v4; // r8d
  DWORD LastError; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v9; // esi
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  __int64 v13; // rax
  int v14; // ebx
  void *Src[2]; // [rsp+28h] [rbp-39h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-29h] BYREF

  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)Src);
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwExtraInfoLength = -1;
  UrlComponents.dwUrlPathLength = -1;
  UrlComponents.dwHostNameLength = -1;
  UrlComponents.dwSchemeLength = -1;
  if ( WinHttpCrackUrl((LPCWSTR)a2, 0, 0, &UrlComponents) )
  {
    v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2, a1 + 8, v4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = v8 ? *(_DWORD *)(v8 - 4) : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      if ( !UrlComponents.dwHostNameLength
        || (v6 = STRAPI_CreateN(
                   (unsigned __int16 *)UrlComponents.lpszHostName,
                   UrlComponents.dwHostNameLength,
                   (unsigned __int16 **)(a1 + 24)),
            v7 = v6,
            v6 >= 0) )
      {
        if ( !UrlComponents.dwUrlPathLength
          || (v6 = STRAPI_CreateN(
                     (unsigned __int16 *)UrlComponents.lpszUrlPath,
                     UrlComponents.dwUrlPathLength,
                     (unsigned __int16 **)(a1 + 32)),
              v7 = v6,
              v6 >= 0)
          && (v6 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                     (__int64)Src,
                     *(const unsigned __int16 **)(a1 + 32),
                     v11),
              v7 = v6,
              v6 >= 0) )
        {
          if ( !UrlComponents.dwExtraInfoLength
            || (v6 = STRAPI_CreateN(
                       (unsigned __int16 *)UrlComponents.lpszExtraInfo,
                       UrlComponents.dwExtraInfoLength,
                       (unsigned __int16 **)(a1 + 40)),
                v7 = v6,
                v6 >= 0)
            && (v6 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                       (__int64)Src,
                       *(const unsigned __int16 **)(a1 + 40),
                       v12),
                v7 = v6,
                v6 >= 0) )
          {
            v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                   (unsigned __int16 *)Src[0],
                   a1 + 48,
                   v10);
            v7 = v6;
            if ( v6 >= 0 )
            {
              v13 = *(_QWORD *)(a1 + 48);
              v14 = v13 ? *(_DWORD *)(v13 - 4) : 0;
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
              v6 = STRAPI_CreateN(a2, (unsigned int)(v9 - v14), (unsigned __int16 **)(a1 + 16));
              v7 = v6;
              if ( v6 >= 0 )
              {
                *(_WORD *)a1 = UrlComponents.nPort;
                *(_DWORD *)(a1 + 4) = UrlComponents.nScheme;
                goto LABEL_22;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v7 = v6;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(Src);
  return v7;
}
