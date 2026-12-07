/*
 * XREFs of ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 */

__int64 __fastcall CTouchProcessor::UnInitialize(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  char *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  char *v6; // rbx

  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 3424) )
  {
    DelayZonePalmRejection::Uninitialize(v1);
    v3 = (char *)VirtualTouchpadProcessor::s_instance;
    if ( VirtualTouchpadProcessor::s_instance )
    {
      VirtualTouchpadProcessor::~VirtualTouchpadProcessor((struct VPTPTouchpad **)VirtualTouchpadProcessor::s_instance);
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
      VirtualTouchpadProcessor::s_instance = 0LL;
    }
    v4 = SGDGetUserSessionState(v2);
    v6 = *(char **)(v4 + 3424);
    if ( v6 )
    {
      CTouchProcessor::~CTouchProcessor(*(CTouchProcessor **)(v4 + 3424));
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
    }
    *(_QWORD *)(SGDGetUserSessionState(v5) + 3424) = 0LL;
  }
  return 0LL;
}
