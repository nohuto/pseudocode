/*
 * XREFs of ?ulTime@XEPALOBJ@@QEAAKXZ
 * Callers:
 *     ?bGenColorXlate555@XEPALOBJ@@QEAAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSearchCache@EXLATEOBJ@@QEAAHVXEPALOBJ@@000KKKK@Z
 *     ?pGetRGBXlate@XEPALOBJ@@QEAAPEAEXZ
 *     ?ptransMatchAPal@@YAPEAU_TRANSLATE@@PEAVDC@@VXEPALOBJ@@1HPEAK2@Z
 *     ?vInit256Rainbow@XEPALOBJ@@QEAAXXZ
 *     GreRealizePalette
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall XEPALOBJ::ulTime(XEPALOBJ *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = *(_QWORD *)this;
  v2 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  if ( v2 == v1 )
  {
    return *(unsigned int *)(v1 + 32);
  }
  else
  {
    return *(unsigned int *)(v2 + 32);
  }
}
