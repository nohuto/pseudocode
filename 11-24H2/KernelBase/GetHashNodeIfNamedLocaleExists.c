/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x18008F7FC
 * Callers:
 *     ResolveLocaleHashNode @ 0x18008FE60 (ResolveLocaleHashNode.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180090B50 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall GetHashNodeIfNamedLocaleExists(const WCHAR *a1, int a2)
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rbx

  result = FindNamedLocaleHashNode(a1);
  if ( !result )
  {
    if ( !a2 && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode(a1)) != 0)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(a1, 1u), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
