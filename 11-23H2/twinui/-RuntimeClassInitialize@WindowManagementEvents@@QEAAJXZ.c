/*
 * XREFs of ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ @ 0x180043228
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18006C200 (--$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DE0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$make_shared@VWindowManagementEventsTelemetryAggregator@@@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ @ 0x1800438A0 (--$make_shared@VWindowManagementEventsTelemetryAggregator@@@std@@YA-AV-$shared_ptr@VWindowManage.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagementEvents::RuntimeClassInitialize(WindowManagementEvents *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  std::_Ref_count_base *v7; // rcx
  int v9; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-40h]
  _OWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[0] = GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c;
  v11[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (WindowManagementEvents *)((char *)this + 32),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
         1uLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4,
      (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v2,
      v9);
    return v3;
  }
  else
  {
    v4 = std::make_shared<WindowManagementEventsTelemetryAggregator>(&v9);
    v5 = 0LL;
    v6 = 0LL;
    if ( v11 != (_OWORD *)v4 )
    {
      v5 = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(v4 + 8) = 0LL;
      v6 = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
    }
    v7 = (std::_Ref_count_base *)*((_QWORD *)this + 55);
    *((_QWORD *)this + 55) = v5;
    *((_QWORD *)this + 54) = v6;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return 0LL;
  }
}
