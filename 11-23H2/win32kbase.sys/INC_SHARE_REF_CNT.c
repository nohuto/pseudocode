/*
 * XREFs of INC_SHARE_REF_CNT
 * Callers:
 *     <none>
 * Callees:
 *     HmgIncrementShareReferenceCount
 */

void __fastcall INC_SHARE_REF_CNT(struct _BASEOBJECT *a1)
{
  HmgIncrementShareReferenceCount(a1);
}
