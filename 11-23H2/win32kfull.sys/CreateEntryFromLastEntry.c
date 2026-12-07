/*
 * XREFs of ?CreateEntryFromLastEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@XZ
 * Callers:
 *     ?CancelAutoPromotion@@YAXXZ
 * Callees:
 *     <none>
 */

struct tagMOUSE_PROMOTION_ENTRY *CreateEntryFromLastEntry(void)
{
  struct tagMOUSE_PROMOTION_ENTRY *result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  struct tagMOUSE_PROMOTION_ENTRY *v4; // rbx
  _OWORD *v5; // rax
  __int128 v6; // xmm0

  result = (struct tagMOUSE_PROMOTION_ENTRY *)Win32AllocPoolZInit(48LL, 1886221141LL);
  v4 = result;
  if ( result )
  {
    v5 = (_OWORD *)SGDGetUserSessionState(v2, v1, v3);
    *(_OWORD *)v4 = v5[1013];
    *((_OWORD *)v4 + 1) = v5[1014];
    v6 = v5[1015];
    result = v4;
    *((_OWORD *)v4 + 2) = v6;
  }
  return result;
}
