/*
 * XREFs of ?PostInteropTextureUpdate@CHolographicManager@@QEAAXIPEAX0@Z
 * Callers:
 *     ?Render@CHolographicInteropTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::PostInteropTextureUpdate(
        CHolographicManager *this,
        __int64 a2,
        _SLIST_ENTRY *a3,
        void *a4)
{
  CHolographicInteropTaskQueue *v7; // rcx
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp+8h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  v7 = (CHolographicInteropTaskQueue *)*((_QWORD *)this + 6);
  if ( v7 )
  {
    if ( *((_BYTE *)this + 240) )
    {
      CHolographicInteropTaskQueue::PostMessageW(v7, 5, 0LL, 0LL, a3, a4, (_SLIST_ENTRY *)PerformanceCount.QuadPart);
    }
  }
}
