/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x1804D0C70
 * Callers:
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x180147D70 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x180147D90 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x1804D1304 (CQueryAssociations_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocArray@@AEAA@XZ @ 0x1804D0224 (--1CAssocArray@@AEAA@XZ.c)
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
