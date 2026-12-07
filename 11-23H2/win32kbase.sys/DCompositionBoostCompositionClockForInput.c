/*
 * XREFs of DCompositionBoostCompositionClockForInput
 * Callers:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 *     ?HandleRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@QEAAXXZ
 * Callees:
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

__int64 __fastcall DCompositionBoostCompositionClockForInput(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v5; // rdi
  unsigned int v6; // ebx

  v3 = a1;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1, a2, a3);
  v5 = DefaultConnection;
  if ( DefaultConnection )
  {
    v6 = DirectComposition::CConnection::BoostCompositorClock(DefaultConnection, v3);
    DirectComposition::CConnection::Release(v5);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v6;
}
