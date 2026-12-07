/*
 * XREFs of ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 * Callers:
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     NtDCompositionSetBlurredWallpaperSurface
 * Callees:
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?SetBlurredWallpaperSurfaceInternal@CConnection@DirectComposition@@AEAAJPEAXPEBUtagRECT@@@Z
 */

__int64 __fastcall DirectComposition::CConnection::SetBlurredWallpaperSurface(
        DirectComposition::CConnection *this,
        void *a2,
        const struct tagRECT *a3)
{
  DirectComposition::CPushLockCriticalSection *v3; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx

  v3 = (DirectComposition::CConnection *)((char *)this + 304);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 38, 0);
  *((_BYTE *)v3 + 8) = 1;
  if ( !*((_QWORD *)this + 34) || *((_QWORD *)this + 34) == PsGetCurrentProcess(v8, v7, v9) )
  {
    v10 = DirectComposition::CConnection::SetBlurredWallpaperSurfaceInternal((PVOID *)this, a2, a3);
  }
  else
  {
    v10 = -1073741790;
  }
  DirectComposition::CPushLockCriticalSection::Release(v3);
  return v10;
}
