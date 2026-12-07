/*
 * XREFs of ??_ECAnimationTrigger@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$CAnimationTriggerGeneratedT@VCAnimationTrigger@@VCPropertyChangeResource@@@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

void **__fastcall CAnimationTrigger::`vector deleting destructor'(void **this, char a2)
{
  _QWORD **v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v7; // rbx

  std::_Deallocate<16,0>(this[20], ((_BYTE *)this[21] - (_BYTE *)this[20]) & 0xFFFFFFFFFFFFFFF8uLL);
  this[20] = 0LL;
  this[21] = 0LL;
  this[22] = 0LL;
  v4 = (_QWORD **)this[18];
  *v4[1] = 0LL;
  v5 = *v4;
  if ( v5 )
  {
    do
    {
      v7 = (_QWORD *)*v5;
      std::_Deallocate<16,0>(v5, 0x18uLL);
      v5 = v7;
    }
    while ( v7 );
  }
  std::_Deallocate<16,0>(this[18], 0x18uLL);
  CAnimationTriggerGeneratedT<CAnimationTrigger,CPropertyChangeResource>::~CAnimationTriggerGeneratedT<CAnimationTrigger,CPropertyChangeResource>((CResource *)this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
