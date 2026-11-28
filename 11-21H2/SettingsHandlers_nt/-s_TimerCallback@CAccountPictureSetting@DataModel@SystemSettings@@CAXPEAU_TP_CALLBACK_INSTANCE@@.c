/*
 * XREFs of ?s_TimerCallback@CAccountPictureSetting@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18018A4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        PTP_TIMER a3)
{
  _TP_TIMER *v4; // rcx
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a2 + 8),
    L"VideoPath",
    (unsigned int)a3);
  if ( ++*((_DWORD *)a2 + 74) < 6u )
  {
    v4 = (_TP_TIMER *)a2[36];
    if ( v4 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -100000000;
      SetThreadpoolTimer(v4, &pftDueTime, 0, 0x1388u);
    }
  }
}
