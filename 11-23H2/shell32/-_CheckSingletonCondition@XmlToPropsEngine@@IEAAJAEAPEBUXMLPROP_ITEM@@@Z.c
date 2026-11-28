/*
 * XREFs of ?_CheckSingletonCondition@XmlToPropsEngine@@IEAAJAEAPEBUXMLPROP_ITEM@@@Z @ 0x1805ACF70
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805AE018 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1805A98BC (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_CheckSingletonCondition(XmlToPropsEngine *this, const struct XMLPROP_ITEM **a2)
{
  __int64 result; // rax
  const struct XMLPROP_ITEM *v4; // rdx
  CXmlIndexMap *v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  result = 0LL;
  v4 = *a2;
  if ( v4
    && (*((_DWORD *)v4 + 2) == 6 && *((_DWORD *)v4 + 10) == 1 || *((_DWORD *)v4 + 2) == 7 && *((_DWORD *)v4 + 8) == 1) )
  {
    v7 = 0;
    v5 = *(CXmlIndexMap **)(*(_QWORD *)this + 64LL);
    if ( v5 )
    {
      result = CXmlIndexMap::GetCurrentIndex(v5, v4, (unsigned __int8 *)&v7);
      if ( (int)result < 0 )
        return result;
      v6 = v7;
    }
    else
    {
      v6 = -1;
      result = 0LL;
    }
    if ( v6 != -1 )
      *a2 = 0LL;
  }
  return result;
}
