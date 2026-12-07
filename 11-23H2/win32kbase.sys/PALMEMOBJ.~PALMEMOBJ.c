/*
 * XREFs of ??1PALMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bInitPALOBJ
 *     EngCreatePalette
 *     GreCreatePalette
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     memset
 */

void __fastcall PALMEMOBJ::~PALMEMOBJ(PALMEMOBJ *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  struct OBJECT *v5; // rax
  char *v6; // rdx
  char *v7; // rdx
  void *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = SGDGetSessionState(this);
  v3 = *(_QWORD *)this;
  v4 = *(_QWORD *)(v2 + 24);
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2)
      || (v5 = HmgRemoveObjectImpl(*(struct HOBJ__ **)v3, 0, 1, 1, 8, 0LL), v3 = *(_QWORD *)this, !v5) )
    {
      HmgDecrementShareReferenceCountEx(v3, 0LL);
    }
    else
    {
      if ( v3 != *(_QWORD *)(v3 + 120) )
      {
        v10 = *(_QWORD *)(v3 + 120);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v10);
      }
      v6 = *(char **)(*(_QWORD *)this + 104LL);
      if ( v6 )
      {
        if ( v6 != *(char **)(v4 + 3936) )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
        }
        *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
      }
      v7 = *(char **)(*(_QWORD *)this + 128LL);
      if ( v7 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
      }
      v8 = *(void **)this;
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v3) + 24) + 6504LL) + 8LL);
      if ( v9 )
      {
        memset(v8, 0, 0x90uLL);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 48), v8);
      }
    }
    *(_QWORD *)this = 0LL;
  }
}
