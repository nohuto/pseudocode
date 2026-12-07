/*
 * XREFs of LdrpLangFallbackListAppendNode
 * Callers:
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlpAddNeutralsToMergedList
 *     RtlpFilterandReplaceConsoleLanguages
 * Callees:
 *     LdrpLangFallbackListFindNode
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 */

__int64 __fastcall LdrpLangFallbackListAppendNode(
        unsigned __int16 **a1,
        __int64 a2,
        char a3,
        __int16 *a4,
        const WCHAR *a5)
{
  unsigned __int16 *v9; // rdx
  __int64 v10; // rdi
  int Node; // edx
  unsigned __int16 v12; // cx

  if ( a1 && (v9 = *a1) != 0LL && a5 && a4 )
  {
    v10 = -1LL;
    *a4 = -1;
    Node = LdrpLangFallbackListFindNode(a2, (__int64)v9, a5, a4);
    if ( Node < 0 || *a4 < 0 )
    {
      do
      {
        ++v10;
      }
      while ( a5[v10] );
      Node = RtlpMuiRegAddMultiSzToLangFallbackList(a2, a5, (int)v10 + 1, a3 == 0 ? 2 : 0, 2, 1u, a1);
      if ( Node >= 0 )
      {
        v12 = (*a1)[2];
        if ( v12 )
        {
          *a4 = v12 - 1;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)Node;
}
