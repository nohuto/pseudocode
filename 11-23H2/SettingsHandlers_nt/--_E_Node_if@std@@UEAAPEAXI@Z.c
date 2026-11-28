/*
 * XREFs of ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1800CD2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1_Node_if@std@@UEAA@XZ @ 0x1800CCB34 (--1_Node_if@std@@UEAA@XZ.c)
 */

std::_Node_if *__fastcall std::_Node_if::`vector deleting destructor'(std::_Node_if *this, char a2)
{
  std::_Node_if::~_Node_if(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
