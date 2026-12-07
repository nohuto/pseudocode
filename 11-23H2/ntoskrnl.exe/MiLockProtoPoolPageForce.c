/*
 * XREFs of MiLockProtoPoolPageForce
 * Callers:
 *     MiDeletePerSessionProtos
 *     MiEliminateStaleExtents
 *     MiEnableLargeSubsection
 *     MiFillFileOnlyProtoAsBad
 *     MiInitializeDynamicPfns
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 *     MiInitializeProtoPfn
 *     MiMakeImageReadOnly
 *     MiPfPutPagesInTransition
 *     MiPurgeImageSection
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     MiLockProtoPoolPage
 *     MmAccessFault
 */

__int64 __fastcall MiLockProtoPoolPageForce(ULONG_PTR BugCheckParameter1, unsigned __int8 *a2)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = MiLockProtoPoolPage(BugCheckParameter1, a2);
    if ( result )
    {
      break;
    }
    MmAccessFault(2uLL, BugCheckParameter1);
  }
  return result;
}
