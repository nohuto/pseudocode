/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x18033E980
 * Callers:
 *     SHAssocEnumHandlers @ 0x180342BB0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18033AC48 (--1CEnumHandlers@@AEAA@XZ.c)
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
