/*
 * XREFs of ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ @ 0x1800248B8
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800251B4 (--$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VWindowManagementEventsTelemetryAggregator@@@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ @ 0x180024014 (--$make_shared@VWindowManagementEventsTelemetryAggregator@@@std@@YA-AV-$shared_ptr@VWindowManage.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagementEvents::RuntimeClassInitialize(WindowManagementEvents *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  std::_Ref_count_base *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-40h]
  _OWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[0] = GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c;
  v11[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (WindowManagementEvents *)((char *)this + 32),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
         1u);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    v4 = std::make_shared<WindowManagementEventsTelemetryAggregator>(&v9);
    v5 = 0LL;
    v6 = 0LL;
    if ( v11 != (_OWORD *)v4 )
    {
      v5 = v4[1];
      v4[1] = 0LL;
      v6 = *v4;
      *v4 = 0LL;
    }
    v7 = (std::_Ref_count_base *)*((_QWORD *)this + 47);
    *((_QWORD *)this + 47) = v5;
    *((_QWORD *)this + 46) = v6;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return 0LL;
  }
}
