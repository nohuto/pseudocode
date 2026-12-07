/*
 * XREFs of ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ
 *     __security_check_cookie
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
