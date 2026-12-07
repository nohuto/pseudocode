/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ
 * Callers:
 *     SHAssocEnumHandlers
 * Callees:
 *     ??1CEnumHandlers@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CEnumHandlers::Release(CEnumHandlers *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( (int)result <= 0 )
  {
    CEnumHandlers::~CEnumHandlers(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
