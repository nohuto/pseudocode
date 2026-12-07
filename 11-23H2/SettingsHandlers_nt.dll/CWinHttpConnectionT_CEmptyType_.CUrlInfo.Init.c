/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callers:
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callees:
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z
 *     memset_0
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
  if ( WinHttpCrackUrl(a2, 0, 0, &UrlComponents) )
  {
    v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2, (_QWORD *)(a1 + 8), v4);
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
                   (_QWORD *)(a1 + 48),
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
