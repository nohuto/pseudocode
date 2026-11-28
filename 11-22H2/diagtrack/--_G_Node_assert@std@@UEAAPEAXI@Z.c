/*
 * XREFs of ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x1800AA5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_Node_assert@std@@UEAA@XZ @ 0x1800AA5EC (--1_Node_assert@std@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

std::_Node_assert *__fastcall std::_Node_assert::`scalar deleting destructor'(std::_Node_assert *this, char a2)
{
  std::_Node_assert::~_Node_assert(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}
