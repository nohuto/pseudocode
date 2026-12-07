/*
 * XREFs of ??_EIDuckingDescriptor@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

IDuckingDescriptor *__fastcall IDuckingDescriptor::`vector deleting destructor'(IDuckingDescriptor *this, char a2)
{
  *(_QWORD *)this = &IDuckingDescriptor::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
