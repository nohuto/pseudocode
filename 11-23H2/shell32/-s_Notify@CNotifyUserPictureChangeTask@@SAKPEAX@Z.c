/*
 * XREFs of ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z @ 0x1803927C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x180392560 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CNotifyUserPictureChangeTask::s_Notify(CNotifyUserPictureChangeTask *a1)
{
  CNotifyUserPictureChangeTask::_Notify(a1);
  operator delete(a1);
  return 0LL;
}
