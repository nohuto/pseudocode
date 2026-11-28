/*
 * XREFs of ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x1803EDDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1803F061C (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 *     INamedPropertyStore_GetString @ 0x180647108 (INamedPropertyStore_GetString.c)
 */

__int64 __fastcall CLayoutFolder::GetParamValue(CLayoutFolder *this, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return INamedPropertyStore_GetString(*((_QWORD *)this + 348), a2, a3);
  return result;
}
