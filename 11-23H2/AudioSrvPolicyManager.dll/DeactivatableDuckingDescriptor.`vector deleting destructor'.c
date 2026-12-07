/*
 * XREFs of ??_EDeactivatableDuckingDescriptor@@UEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VDeactivatableDuckingDescriptor@@@std@@EEAAXXZ
 * Callees:
 *     ??1DeactivatableDuckingDescriptor@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DeactivatableDuckingDescriptor *__fastcall DeactivatableDuckingDescriptor::`vector deleting destructor'(
        DeactivatableDuckingDescriptor *this,
        char a2)
{
  DeactivatableDuckingDescriptor::~DeactivatableDuckingDescriptor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
