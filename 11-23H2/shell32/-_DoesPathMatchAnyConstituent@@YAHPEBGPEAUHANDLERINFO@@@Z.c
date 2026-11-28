/*
 * XREFs of ?_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z @ 0x1804BB2B4
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804BB7BC (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _DoesPathMatchAnyConstituent(LPCWSTR pszPrefix, struct HANDLERINFO *a2)
{
  int result; // eax
  int v3; // edi
  __int64 v6; // rsi
  int *v7; // rcx
  int v8; // edx

  result = *((_DWORD *)a2 + 14);
  v3 = 0;
  if ( !result )
  {
    v6 = 0LL;
    do
    {
      v7 = (int *)*((_QWORD *)a2 + 6);
      if ( v7 )
      {
        v8 = *v7;
      }
      else
      {
        v8 = 0;
        v7 = 0LL;
      }
      if ( v3 >= v8 )
        break;
      result = PathIsPrefixW(pszPrefix, *(LPCWSTR *)(v6 + *((_QWORD *)v7 + 1)));
      ++v3;
      v6 += 8LL;
      *((_DWORD *)a2 + 14) = result;
    }
    while ( !result );
  }
  return result;
}
