/*
 * XREFs of Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledFallback @ 0x180190D84
 * Callers:
 *     Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline @ 0x180190D54 (Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           &Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_descriptor);
}
