/*
 * XREFs of ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z
 *     __security_check_cookie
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
    {
      return result;
    }
  }
  else
  {
    v6 = *(_DWORD *)v9 + 1;
  }
  *(_DWORD *)v9 = v6;
  *a3 = v6;
  return CByteHashTable::_AddUpdateItem(this, 0, (const unsigned __int8 *)&v10, 8u, v9, 4u, v8, 4u);
}
