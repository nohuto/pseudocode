/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ
 * Callers:
 *     ?CreateSubscriptionHandle@SubscribedContentStore@CreativeFramework@@YAXPEBGPEAPEAX@Z
 *     ?GetCallingProcessPackageSidString@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 *     ?OpenSubscriptionHandle@Details@SubscribedContentStore@CreativeFramework@@YAJPEBGPEAPEAX@Z
 *     ?ResultFromWin32Bool@@YAJH@Z
 * Callees:
 *     <none>
 */

signed __int32 ResultFromKnownLastError(void)
{
  signed __int32 result; // eax

  result = GetLastError();
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
  }
  if ( result >= 0 )
  {
    return -2147467259;
  }
  return result;
}
