/*
 * XREFs of ??$SAFE_DELETE@VCD2DTarget@@@@YAXAEAPEAVCD2DTarget@@@Z
 * Callers:
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 *     ?ReleaseCachedD2DTarget@CD2DContext@@IEAAXXZ
 * Callees:
 *     ??_GCD2DTarget@@QEAAPEAXI@Z
 */

CD2DTarget *__fastcall SAFE_DELETE<CD2DTarget>(CD2DTarget **a1)
{
  CD2DTarget *v2; // rcx
  CD2DTarget *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CD2DTarget::`scalar deleting destructor'(v2);
    *a1 = 0LL;
  }
  return result;
}
