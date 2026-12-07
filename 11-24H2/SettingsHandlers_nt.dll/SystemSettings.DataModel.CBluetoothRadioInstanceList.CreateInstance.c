/*
 * XREFs of ?CreateInstance@CBluetoothRadioInstanceList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@@12@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  _RTL_CRITICAL_SECTION *v5; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBluetoothRadioInstanceList,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *(_QWORD *)&v7[2].LockCount = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    v5[2].OwningThread = a1;
    v4 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7->DebugInfo->Type)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v5->DebugInfo->ProcessLocksList.Flink)(v5);
  }
  return v4;
}
