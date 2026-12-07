/*
 * XREFs of ??0RGNMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     EngUpdateDeviceSurface
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 */

RGNMEMOBJ *__fastcall RGNMEMOBJ::RGNMEMOBJ(RGNMEMOBJ *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // rax
  unsigned __int64 *v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax

  *(_QWORD *)this = 0LL;
  v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 24) + 6504LL) + 56LL);
  if ( v2 )
  {
    v3 = NSInstrumentation::CTypeIsolation<32768,128>::Allocate(v2);
    v4 = v3;
    if ( v3
      && (v5 = SGDGetSessionState(v3),
          v6 = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
                 *(NSInstrumentation::CLeakTrackingAllocator **)(v5 + 24),
                 *(char **)(*(_QWORD *)(v5 + 24) + 6376LL)),
          v3[4] = v6,
          v4 = v3,
          !v6) )
    {
      REGION::vDeleteREGION((unsigned __int64)v3);
      *(_QWORD *)this = 0LL;
    }
    else
    {
      *(_QWORD *)this = v4;
      if ( v4 )
      {
        v7 = v4[4];
        *((_DWORD *)v4 + 12) = 16;
        *((_DWORD *)v4 + 13) = 1;
        *(_OWORD *)(v4 + 7) = 0LL;
        *(_DWORD *)v7 = 0;
        *(_DWORD *)(v7 + 4) = 0x80000000;
        *(_QWORD *)(v7 + 8) = 0x7FFFFFFFLL;
        v4[5] = v7 + 16;
        *(_DWORD *)(*(_QWORD *)this + 24LL) = 112;
        *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
        *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
        *(_DWORD *)(*(_QWORD *)this + 80LL) = 0;
        v8 = (_QWORD *)(*(_QWORD *)this + 88LL);
        v8[1] = v8;
        *v8 = v8;
      }
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
