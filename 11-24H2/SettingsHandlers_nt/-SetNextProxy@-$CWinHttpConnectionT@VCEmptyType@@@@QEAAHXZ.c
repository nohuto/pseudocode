/*
 * XREFs of ?SetNextProxy@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAHXZ @ 0x18028D270
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18028CDE0 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?GetProxyInfo@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO@@XZ @ 0x18028BDB4 (-GetProxyInfo@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::SetNextProxy(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  _WORD *v4; // r9
  __int16 v5; // r11
  _WORD *v6; // rdx
  __int16 v7; // ax
  __int16 v8; // r8
  __int16 v9; // r10
  _WORD *v10; // r8
  unsigned int v11; // r9d

  result = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(a1 + 8);
  if ( result )
  {
    if ( CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(v2) )
    {
      v5 = (_WORD)v4 + 59;
      v6 = *(_WORD **)(*(_QWORD *)(v3 + 24) + 8LL);
      v7 = *v6;
      if ( (_WORD)v4 != *v6 )
      {
        v8 = *v6;
        do
        {
          v7 = v8;
          if ( v5 == v8 )
            break;
          v7 = *++v6;
          v8 = *v6;
        }
        while ( (_WORD)v4 != *v6 );
      }
      v9 = v7;
      if ( v5 == v7 )
        v9 = v6[1];
      v10 = v6 + 1;
      if ( v5 != v7 )
        v10 = v6;
      if ( !v9 )
        v10 = v4;
      *(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) = v10;
    }
    LOBYTE(v11) = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(v3) != 0;
    return v11;
  }
  return result;
}
