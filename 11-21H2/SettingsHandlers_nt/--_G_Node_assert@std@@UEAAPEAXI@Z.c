/*
 * XREFs of ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x1800CE3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1_Node_assert@std@@UEAA@XZ @ 0x1800CDC18 (--1_Node_assert@std@@UEAA@XZ.c)
 */

std::_Node_assert *__fastcall std::_Node_assert::`scalar deleting destructor'(std::_Node_assert *this, char a2)
{
  std::_Node_assert::~_Node_assert(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
