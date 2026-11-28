/*
 * XREFs of ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1805F7090
 * Callers:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1805F6934 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _myVariantClear(struct tagPROPVARIANT *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && a1->vt >= 2u )
  {
    if ( a1->vt == 11 || a1->vt == 19 )
      a1->vt = 0;
    else
      return 3221225659LL;
  }
  return result;
}
