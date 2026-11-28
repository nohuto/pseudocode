/*
 * XREFs of ?AddRef@CACLMulti@@UEAAKXZ @ 0x1800E9370
 * Callers:
 *     ?AddRef@CACLMulti@@W7EAAKXZ @ 0x180176780 (-AddRef@CACLMulti@@W7EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBA@EAAKXZ @ 0x1801767A0 (-AddRef@CACLMulti@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBI@EAAKXZ @ 0x1801767C0 (-AddRef@CACLMulti@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WCA@EAAKXZ @ 0x1801767E0 (-AddRef@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::AddRef(CACLMulti *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 10) + 1);
  *((_DWORD *)this + 10) = result;
  return result;
}
