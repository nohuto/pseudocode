/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x1805563F0
 * Callers:
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x18017D0F0 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x18017D110 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x180556A6C (CQueryAssociations_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocArray@@AEAA@XZ @ 0x1805559B4 (--1CAssocArray@@AEAA@XZ.c)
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
