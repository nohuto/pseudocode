/*
 * XREFs of PfProcessCreateNotification
 * Callers:
 *     PspNotifyThreadCreation
 * Callees:
 *     ExFreePoolWithTag
 *     PfCalculateProcessHash
 *     PfCheckDeprioritizeImage
 *     PfSnBeginAppLaunch
 */

__int64 __fastcall PfProcessCreateNotification(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  unsigned int v3; // ecx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 3221225659LL;
  }
  P = 0LL;
  if ( (dword_140C65208 & 1) != 0 || (dword_140C65180 & 1) != 0 )
  {
    PfCalculateProcessHash(BugCheckParameter1, (unsigned __int64)&P + 1);
    if ( (dword_140C65180 & 1) != 0 )
    {
      v3 = *(_DWORD *)(BugCheckParameter1 + 1524);
      if ( v3 )
      {
        if ( PfCheckDeprioritizeImage(v3) )
        {
          _InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 1124), 0x4000u);
        }
      }
    }
  }
  PfSnBeginAppLaunch(BugCheckParameter1, (unsigned __int16 *)P, 0);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 0LL;
}
