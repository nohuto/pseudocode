/*
 * XREFs of ??$ActivateInstance@UIHardwareConfirmatorHost@HardwareConfirmator@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIHardwareConfirmatorHost@HardwareConfirmator@Internal@1@@Z
 * Callers:
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Internal::HardwareConfirmator::IHardwareConfirmatorHost>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, (__int64)&v6);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_811b3db7_44fb_5435_9802_8558d178c0ea.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_811b3db7_44fb_5435_9802_8558d178c0ea.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    {
      v4 = *(_QWORD *)GUID_811b3db7_44fb_5435_9802_8558d178c0ea.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    }
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_811b3db7_44fb_5435_9802_8558d178c0ea,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v3;
}
