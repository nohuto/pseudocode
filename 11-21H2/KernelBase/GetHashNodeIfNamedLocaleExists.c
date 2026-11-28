/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x180053408
 * Callers:
 *     ResolveLocaleHashNode @ 0x180053490 (ResolveLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall GetHashNodeIfNamedLocaleExists(__int16 *pszSrc, int a2)
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rbx

  result = FindNamedLocaleHashNode(pszSrc);
  if ( !result )
  {
    if ( !a2
      && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc)) != 0)
      || (NamedLocaleHashNode = (__int64)MakeNamedLocaleHashNode((unsigned __int16 *)pszSrc, 1), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
