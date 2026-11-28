/*
 * XREFs of ?Invoke@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1800FD1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::Invoke(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        HWND a2,
        unsigned int a3)
{
  *((_BYTE *)this + 280) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180347370, a3);
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *, SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
