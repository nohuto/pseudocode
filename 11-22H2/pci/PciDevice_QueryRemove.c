/*
 * XREFs of PciDevice_QueryRemove @ 0x1C006BB70
 * Callers:
 *     <none>
 * Callees:
 *     PciUpdateRecoveryStateProperty @ 0x1C004C4E8 (PciUpdateRecoveryStateProperty.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciDevice_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  PciUpdateRecoveryStateProperty(a3, 2, 0, 0);
  if ( *(_DWORD *)(a3 + 16) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 12) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 20) )
    return 2147483665LL;
  v4 = *(_QWORD *)(a3 + 1408);
  if ( (v4 & 4) != 0 || _bittest64((const signed __int64 *)(a3 + 1432), 0x24u) )
    return 2147483665LL;
  if ( (v4 & 0x10) != 0 )
    return 3221225488LL;
  if ( *(_DWORD *)(a3 + 4) )
    return PciBeginStateTransition(a3, 0LL);
  return 0LL;
}
