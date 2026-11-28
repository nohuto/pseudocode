/*
 * XREFs of ??$ActivateInstance@UIReflectedEnrollment@Enrollment@EnterpriseDeviceManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIReflectedEnrollment@Enrollment@EnterpriseDeviceManagement@@@Z @ 0x1802EFC10
 * Callers:
 *     ?s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z @ 0x1802F7284 (-s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<EnterpriseDeviceManagement::Enrollment::IReflectedEnrollment>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_3490f9c9_9703_46d0_b778_1ec23b82f926.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_3490f9c9_9703_46d0_b778_1ec23b82f926.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_3490f9c9_9703_46d0_b778_1ec23b82f926.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_3490f9c9_9703_46d0_b778_1ec23b82f926,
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
