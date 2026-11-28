/*
 * XREFs of ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x1803F7890
 * Callers:
 *     ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ @ 0x1803F7810 (-LaunchConflictDialog@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18005BD6C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x18058B1C8 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 *     ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ @ 0x18058B8B8 (-UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConflictItemTile::LaunchConflictDialog(ConflictItemTile *this)
{
  __int64 v2; // rcx
  int v3; // r12d
  struct DirectUI::Element *Root; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // r15d
  __int64 v11; // rax
  int v12; // eax
  _QWORD v14[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF

  v14[0] = this;
  v14[1] = ConflictItemTile::InterruptClick;
  v2 = *((_QWORD *)this + 28);
  if ( v2 )
  {
    v17 = 0LL;
    v16 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v17, &v16);
    if ( v3 >= 0 )
    {
      Root = DirectUI::Element::GetRoot(this);
      v5 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v6 = *((_QWORD *)this + 29);
      v7 = *((_QWORD *)this + 27);
      v8 = v16;
      v9 = v17;
      v10 = *((_DWORD *)this + 60);
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5);
      v12 = ShowIndividualConflictsDialog(v11, v10, v9, v8, v7, v6, v15);
      ++*(_DWORD *)(*((_QWORD *)this + 29) + 12LL);
      if ( v12 == 2 )
      {
        CollectedConflictTelemetry::UpdateDecideForEachDataPoints(*((CollectedConflictTelemetry **)this + 29));
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v14, 1, 0);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
