/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x1803FF0C0
 * Callers:
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x180140FE0 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x180141000 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x180141020 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x180141040 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1803FEAF4 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     CACLMulti_CreateInstance @ 0x1803FF310 (CACLMulti_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLMulti@@IEAA@XZ @ 0x1803FE930 (--1CACLMulti@@IEAA@XZ.c)
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 10))-- == 1;
  result = *((unsigned int *)this + 10);
  if ( v1 )
  {
    CACLMulti::~CACLMulti(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
