/*
 * XREFs of ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 * Callers:
 *     bDeleteBrush
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     bDeleteSurface
 */

void __fastcall BRUSH::vDeleteIcmDIBs(BRUSH *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rbp
  int v4; // esi
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF
  SURFACE *v6; // [rsp+40h] [rbp-18h]

  v1 = *((_QWORD *)this + 11);
  v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  KeAcquireGuardedMutex(*(PKGUARDED_MUTEX *)(v2 + 144));
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 16);
      v4 = 0;
      SURFREF::SURFREF((SURFREF *)v5, *(struct HOBJ__ **)(v1 + 8), (struct Gre::Base::SESSION_GLOBALS *)v2);
      if ( v6 )
      {
        SURFACE::vDec_cRef(v6);
        v4 = 1;
      }
      SURFREF::~SURFREF((SURFREF *)v5);
      if ( v4 )
      {
        bDeleteSurface(*(struct HOBJ__ **)(v1 + 8));
      }
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v1);
      v1 = v3;
    }
    while ( v3 );
  }
  KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(v2 + 144));
}
