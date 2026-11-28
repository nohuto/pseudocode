/*
 * XREFs of ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180512188
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051213C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180010818 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800D40AC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CXmlIndexMap::GetNextIndex(CXmlIndexMap *this, const struct XMLPROP_ITEM *a2, unsigned int *a3)
{
  __int64 result; // rax
  int v6; // ecx
  int *Src; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v8; // [rsp+30h] [rbp-38h]
  unsigned __int8 v9[8]; // [rsp+40h] [rbp-28h] BYREF
  const struct XMLPROP_ITEM *v10; // [rsp+48h] [rbp-20h] BYREF

  v10 = a2;
  result = CByteHashTable::_GetValue(this, (const unsigned __int8 *)&v10, 8u, 0LL, Src, v9, 4);
  v6 = 0;
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -2147319765 )
      return result;
  }
  else
  {
    v6 = *(_DWORD *)v9 + 1;
  }
  *(_DWORD *)v9 = v6;
  *a3 = v6;
  return CByteHashTable::_AddUpdateItem(this, 0, (const unsigned __int8 *)&v10, (int *)8, v9, 4u, v8, 4u);
}
