/*
 * XREFs of ?PreRender@CHolographicManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___
 */

void __fastcall CHolographicManager::PreRender(CHolographicManager *this)
{
  CHolographicManager *v1; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 5) )
  {
    v1 = this;
    CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___(
      *((_QWORD *)this + 7),
      (__int64 *)&v1);
  }
}
