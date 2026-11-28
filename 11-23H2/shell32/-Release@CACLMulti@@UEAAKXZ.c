/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x1801C6540
 * Callers:
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x180176880 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x1801768A0 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x1801768C0 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x1801768E0 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 *     CACLMulti_CreateInstance @ 0x1801C65E0 (CACLMulti_CreateInstance.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1804836B8 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLMulti@@IEAA@XZ @ 0x1804834F0 (--1CACLMulti@@IEAA@XZ.c)
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 10) - 1);
  *((_DWORD *)this + 10) = result;
  if ( !(_DWORD)result )
  {
    CACLMulti::~CACLMulti(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
