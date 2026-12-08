/*
 * XREFs of GetPropertyFromLeafCondition
 * Callers:
 *     GetPropertyFromFilterCondition
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetPropertyFromLeafCondition(struct ICondition *a1, GUID *a2, PROPVARIANT *a3)
{
  int v5; // esi
  DWORD pid; // ecx
  BYTE *pData; // xmm1_8
  enum tagCONDITION_OPERATION v9; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  struct _tagpropertykey v11; // [rsp+40h] [rbp-38h] BYREF

  v5 = SHGetComparisonInfo(a1, &v11, &v9, &pvar);
  if ( v5 >= 0 )
  {
    if ( v9 == COP_EQUAL )
    {
      if ( a2 )
      {
        pid = v11.pid;
        *a2 = v11.fmtid;
        a2[1].Data1 = pid;
      }
      if ( a3 )
      {
        pData = pvar.bstrblobVal.pData;
        *(_OWORD *)&a3->vt = *(_OWORD *)&pvar.vt;
        pvar.bstrblobVal.pData = 0LL;
        a3->bstrblobVal.pData = pData;
        *(_OWORD *)&pvar.vt = 0LL;
      }
    }
    else
    {
      v5 = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
