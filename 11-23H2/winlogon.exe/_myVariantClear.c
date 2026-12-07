/*
 * XREFs of ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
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
    {
      a1->vt = 0;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
