/*
 * XREFs of ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ
 */

__int64 __fastcall CNotifyUserPictureChangeTask::s_Notify(CNotifyUserPictureChangeTask *lpThreadParameter)
{
  CNotifyUserPictureChangeTask::_Notify(lpThreadParameter);
  operator delete(lpThreadParameter);
  return 0LL;
}
