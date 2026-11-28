/*
 * XREFs of ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x1805AD0C8
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805B0228 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180034820 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x1805ADC80 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 */

__int64 __fastcall CXPContext::SetIndex(CByteHashTable **this, const struct XMLPROP_ITEM *a2, int a3)
{
  __int64 result; // rax
  CByteHashTable *v7; // rcx
  unsigned __int8 *v8; // [rsp+30h] [rbp-48h]
  unsigned __int8 v9[8]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 Src[8]; // [rsp+48h] [rbp-30h] BYREF

  result = CXPContext::_EnsureIndex((CXPContext *)this);
  if ( (int)result >= 0 )
  {
    v7 = this[8];
    *(_DWORD *)Src = a3;
    *(_QWORD *)v9 = a2;
    return CByteHashTable::_AddUpdateItem(v7, 0, v9, 8u, Src, 4u, v8, 4u);
  }
  return result;
}
