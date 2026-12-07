/*
 * XREFs of ?SetCompositionInput@InputTransform@@YAHPEAUtagWND@@PEAX@Z
 * Callers:
 *     EditionUpdateInputTransformFromHitTest
 *     SetManipulationInputTargetTransform
 * Callees:
 *     ?InitInputTransformList@@YAPEAUtagINPUTTRANSFORMLIST@@PEAUtagWND@@@Z
 */

struct tagINPUTTRANSFORMLIST *__fastcall InputTransform::SetCompositionInput(
        InputTransform *this,
        struct tagWND *a2,
        void *a3)
{
  struct tagINPUTTRANSFORMLIST *result; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  _QWORD *v7; // rdi
  __int64 v8; // rcx

  result = InitInputTransformList(this);
  v6 = 0;
  if ( result )
  {
    v7 = (_QWORD *)((char *)result + 96);
    v8 = *((_QWORD *)result + 12);
    if ( v8 )
    {
      CompositionObject::Release(v8);
      *v7 = 0LL;
    }
    LOBYTE(v5) = 1;
    LOBYTE(v6) = (int)CompositionInputObject::ResolveHandle((__int64)a2, 1LL, v5, (__int64)v7) >= 0;
    return (struct tagINPUTTRANSFORMLIST *)v6;
  }
  return result;
}
