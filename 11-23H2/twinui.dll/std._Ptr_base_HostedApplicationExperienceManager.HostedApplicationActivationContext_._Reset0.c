/*
 * XREFs of ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z
 * Callers:
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  *a1 = a2;
  a1[1] = a3;
}
