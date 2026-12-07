/*
 * XREFs of ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rdi

  v2 = operator new(0x70uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
    memset_0(v2 + 4, 0, 0x60uLL);
    *(_DWORD *)(v3 + 16) = -1;
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_QWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)(v3 + 40) = 0LL;
    *(_QWORD *)(v3 + 48) = 0LL;
    *(_QWORD *)(v3 + 56) = 0LL;
    *(_QWORD *)(v3 + 64) = 0LL;
    *(_QWORD *)(v3 + 72) = 0LL;
    *(_WORD *)(v3 + 80) = 0;
    *(_QWORD *)(v3 + 88) = 0LL;
    *(_QWORD *)(v3 + 96) = 0LL;
    *(_BYTE *)(v3 + 104) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1, v3 + 16, v3);
  return a1;
}
