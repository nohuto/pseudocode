/*
 * XREFs of ?check_hresult@winrt@@YA?AUhresult@1@U21@@Z
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 */

signed int *__fastcall winrt::check_hresult(signed int *a1, signed int a2)
{
  if ( a2 < 0 )
  {
    winrt::throw_hresult(a2);
  }
  *a1 = a2;
  return a1;
}
