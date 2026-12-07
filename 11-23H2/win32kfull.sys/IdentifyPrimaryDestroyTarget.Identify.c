/*
 * XREFs of ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     DestroySMWP
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall IdentifyPrimaryDestroyTarget::Identify(Identify *this, struct _HANDLEENTRY *a2)
{
  PERESOURCE *v4; // rax

  if ( !gbInDestroyHandleTableObjects )
  {
    v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v4) == 1 )
    {
      *(_BYTE *)this = gphePrimaryDestroyTarget == 0LL;
      if ( gphePrimaryDestroyTarget )
      {
        if ( a2 != gphePrimaryDestroyTarget )
        {
          ++gcSecondaryDestroyTargets;
        }
      }
      else
      {
        gphePrimaryDestroyTarget = a2;
      }
    }
  }
}
