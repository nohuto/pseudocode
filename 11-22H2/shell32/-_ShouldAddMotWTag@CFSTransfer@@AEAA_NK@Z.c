/*
 * XREFs of ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x180126AE0
 * Callers:
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x180126B1C (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x180547E3C (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CFSTransfer::_ShouldAddMotWTag(CFSTransfer *this, int a2)
{
  char v2; // r9
  __int64 v3; // r8

  v2 = 0;
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    v3 = 140LL;
    if ( a2 != 3 )
      v3 = 144LL;
    return *(_DWORD *)((char *)this + v3) != 0;
  }
  return v2;
}
