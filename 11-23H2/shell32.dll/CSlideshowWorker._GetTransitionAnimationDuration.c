/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     SHRegGetUSDWORDW
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = (unsigned int)dword_18082C51C;
  if ( !dword_18082C51C )
  {
    result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    if ( (unsigned int)(result - 1) <= 0xF8 )
    {
      result = 250LL;
    }
    dword_18082C51C = result;
  }
  return result;
}
