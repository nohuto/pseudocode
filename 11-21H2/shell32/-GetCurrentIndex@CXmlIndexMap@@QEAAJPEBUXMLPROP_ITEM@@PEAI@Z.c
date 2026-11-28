/*
 * XREFs of ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180511D7C
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x180516450 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180517D84 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180010818 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CXmlIndexMap::GetCurrentIndex(
        CXmlIndexMap *this,
        const struct XMLPROP_ITEM *a2,
        unsigned __int8 *a3)
{
  __int64 result; // rax
  int *v5; // [rsp+20h] [rbp-38h]
  unsigned __int8 v6[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)v6 = a2;
  result = CByteHashTable::_GetValue(this, v6, 8u, 0LL, v5, a3, 4);
  if ( (_DWORD)result == -2147319765 )
  {
    *(_DWORD *)a3 = -1;
    return 0LL;
  }
  return result;
}
