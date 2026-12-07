/*
 * XREFs of ??1CChannelGroup@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall DirectComposition::CChannelGroup::~CChannelGroup(DirectComposition::CChannelGroup *this)
{
  _ERESOURCE *v2; // rcx
  char *v3; // rdx

  v2 = (_ERESOURCE *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    ExDeleteResourceLite(v2);
    v3 = (char *)*((_QWORD *)this + 7);
    if ( v3 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
    }
  }
  if ( *(_QWORD *)this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *(char **)this);
  }
}
