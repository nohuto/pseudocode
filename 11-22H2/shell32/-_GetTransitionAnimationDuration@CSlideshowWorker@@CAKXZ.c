/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1801E0FA4
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1801E0BC0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800C3FBC (SHRegGetUSDWORDW.c)
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = (unsigned int)dword_18082C54C;
  if ( !dword_18082C54C )
  {
    result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    if ( (unsigned int)(result - 1) <= 0xF8 )
      result = 250LL;
    dword_18082C54C = result;
  }
  return result;
}
