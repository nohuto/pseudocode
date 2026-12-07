/*
 * XREFs of ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

void __fastcall IdentifyPrimaryDestroyTarget::Identify(Identify *this, struct _HANDLEENTRY *a2)
{
  if ( !gbInDestroyHandleTableObjects && IS_USERCRIT_OWNED_EXCLUSIVE((__int64)this) )
  {
    if ( gphePrimaryDestroyTarget )
    {
      *(_BYTE *)this = 0;
      if ( a2 != gphePrimaryDestroyTarget )
      {
        ++gcSecondaryDestroyTargets;
      }
    }
    else
    {
      *(_BYTE *)this = 1;
      gphePrimaryDestroyTarget = a2;
    }
  }
}
