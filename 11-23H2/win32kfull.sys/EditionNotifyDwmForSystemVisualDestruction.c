/*
 * XREFs of EditionNotifyDwmForSystemVisualDestruction
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncDestroyDCompositionHwndTarget
 */

__int64 __fastcall EditionNotifyDwmForSystemVisualDestruction(__int64 *a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  void *v6; // rax

  v5 = 0LL;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    if ( a1 )
    {
      v5 = *a1;
    }
    v6 = (void *)ReferenceDwmApiPort(v4);
    DwmAsyncDestroyDCompositionHwndTarget(v6, v5, a2);
  }
  return 0LL;
}
