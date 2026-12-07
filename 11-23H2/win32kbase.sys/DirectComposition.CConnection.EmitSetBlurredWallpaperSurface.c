/*
 * XREFs of ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAJPEBUResourceObject@2@PEBUtagRECT@@@Z
 * Callers:
 *     ?OnDwmInitializeInternal@CConnection@DirectComposition@@AEAAJXZ
 *     ?SetBlurredWallpaperSurfaceInternal@CConnection@DirectComposition@@AEAAJPEAXPEBUtagRECT@@@Z
 * Callees:
 *     ?OpenDwmHandle@CompositionObject@@QEBAJPEAPEAX@Z
 *     _guard_dispatch_icall_nop
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall DirectComposition::CConnection::EmitSetBlurredWallpaperSurface(
        DirectComposition::CConnection *this,
        const struct DirectComposition::ResourceObject *a2,
        const struct tagRECT *a3)
{
  PVOID v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  void *v8; // rbx
  int v9; // ebx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  GreLockDwmState((__int64)this);
  v8 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    v9 = CompositionObject::OpenDwmHandle(a2, &v11, v6, v7);
    if ( v9 < 0 )
    {
      goto LABEL_6;
    }
    v8 = v11;
  }
  v5 = UserReferenceDwmApiPort((__int64)v5);
  if ( qword_1C028CF00 )
  {
    v9 = qword_1C028CF00(v5, v8, a3);
  }
  else
  {
    v9 = -1073741637;
  }
LABEL_6:
  GreUnlockDwmState((__int64)v5);
  return (unsigned int)v9;
}
