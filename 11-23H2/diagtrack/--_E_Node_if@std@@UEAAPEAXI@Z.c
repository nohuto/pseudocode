/*
 * XREFs of ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1800AF830
 * Callers:
 *     <none>
 * Callees:
 *     ??1_Node_if@std@@UEAA@XZ @ 0x1800AF86C (--1_Node_if@std@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

std::_Node_if *__fastcall std::_Node_if::`vector deleting destructor'(std::_Node_if *this, char a2)
{
  std::_Node_if::~_Node_if(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
