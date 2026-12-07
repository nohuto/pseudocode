/*
 * XREFs of ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?hFindIcmDIB@BRUSH@@QEAAPEAUHBITMAP__@@PEAX@Z
 *     HmgIncrementShareReferenceCount
 */

__int64 __fastcall BRUSH::bAddIcmDIB(BRUSH *this, void *a2, struct HOBJ__ *a3)
{
  unsigned int v6; // ebx
  _QWORD *v8; // rdi
  struct _BASEOBJECT *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  _BYTE v12[32]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v13; // [rsp+40h] [rbp-18h]

  v6 = 0;
  if ( BRUSH::hFindIcmDIB(this, a2) )
  {
    return 0LL;
  }
  SURFREF::SURFREF((SURFREF *)v12, a3);
  if ( v13 )
  {
    v8 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, 0x18uLL, 0x6C646247u);
    if ( v8 )
    {
      v9 = v13;
      HmgIncrementShareReferenceCount(v13);
      ++*((_DWORD *)v9 + 42);
      *v8 = a2;
      v8[1] = a3;
      v10 = *((_QWORD *)this + 11);
      v8[2] = v10;
      v11 = *(_QWORD *)(SGDGetSessionState(v10) + 24);
      KeAcquireGuardedMutex(*(PKGUARDED_MUTEX *)(v11 + 144));
      *((_QWORD *)this + 11) = v8;
      KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(v11 + 144));
      v6 = 1;
    }
  }
  SURFREF::~SURFREF((SURFREF *)v12);
  return v6;
}
