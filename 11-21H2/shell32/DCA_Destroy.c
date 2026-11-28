/*
 * XREFs of DCA_Destroy @ 0x18003CA4C
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001D95C (--1-$unique_storage@U-$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1-DCA_Destroy@@YAX0@ZU-$integral_c.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DCA_Destroy(HDSA hdsa)
{
  return DSA_Destroy(hdsa);
}
