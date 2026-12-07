/*
 * XREFs of ??1CBaseExpressionMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_ECBaseExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECConditionalExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInjectionAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall DirectComposition::CBaseExpressionMarshaler::~CBaseExpressionMarshaler(
        DirectComposition::CBaseExpressionMarshaler *this)
{
  char *v1; // rdx

  v1 = (char *)*((_QWORD *)this + 11);
  *(_QWORD *)this = &DirectComposition::CBaseExpressionMarshaler::`vftable';
  if ( v1 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
  }
}
