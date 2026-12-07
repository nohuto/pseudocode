/*
 * XREFs of INC_SHARE_REF_CNT_FAST
 * Callers:
 *     <none>
 * Callees:
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 */

void __fastcall INC_SHARE_REF_CNT_FAST(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct _BASEOBJECT *a2,
        __int64 a3,
        __int64 a4)
{
  HmgIncrementShareReferenceCountFastOpt(a1, a2, a3, a4);
}
