/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ
 * Callers:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z
 *     ?Release@CACLMulti@@W7EAAKXZ
 *     ?Release@CACLMulti@@WBA@EAAKXZ
 *     ?Release@CACLMulti@@WBI@EAAKXZ
 *     ?Release@CACLMulti@@WCA@EAAKXZ
 *     CACLMulti_CreateInstance
 * Callees:
 *     ??1CACLMulti@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
