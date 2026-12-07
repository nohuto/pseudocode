/*
 * XREFs of ??1CFlipTokenOperation@@MEAA@XZ
 * Callers:
 *     ??1CFlipPresentUpdate@@UEAA@XZ
 *     ??_ECFlipWaitedConsumerReturn@@UEAAPEAXI@Z
 *     ??_GCFlipTokenOperation@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CFlipTokenOperation::~CFlipTokenOperation(CFlipTokenOperation *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CFlipTokenOperation::`vftable';
  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
}
