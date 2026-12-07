/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ
 * Callers:
 *     ?Release@CAssocArray@@W7EAAKXZ
 *     ?Release@CAssocArray@@WBA@EAAKXZ
 *     CQueryAssociations_CreateInstance
 * Callees:
 *     ??1CAssocArray@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CAssocArray::Release(CAssocArray *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CAssocArray::~CAssocArray(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
