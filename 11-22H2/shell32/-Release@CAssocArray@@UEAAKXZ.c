/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x180556CD0
 * Callers:
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x18017CBA0 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x18017CBC0 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x18055734C (CQueryAssociations_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocArray@@AEAA@XZ @ 0x180556294 (--1CAssocArray@@AEAA@XZ.c)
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
