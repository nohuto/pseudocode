/*
 * XREFs of ?DoGenericAsyncWork@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x180021460
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180024344 (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::DoGenericAsyncWork(
        RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rax
  PVOID Ptr; // rbx
  PVOID v5; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 25;
  AcquireSRWLockExclusive(a1 + 25);
  v3 = a1 + 24;
  Ptr = 0LL;
  if ( &v6 != (char *)&a1[24] )
  {
    Ptr = v3->Ptr;
    v3->Ptr = 0LL;
  }
  v5 = v3->Ptr;
  if ( v3->Ptr )
  {
    v3->Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( Ptr )
  {
    SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
      a1,
      Ptr);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
}
