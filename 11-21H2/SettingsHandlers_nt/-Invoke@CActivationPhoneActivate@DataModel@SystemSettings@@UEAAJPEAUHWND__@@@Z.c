/*
 * XREFs of ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180095398 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::Invoke(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        HWND a2)
{
  unsigned int v3; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  const unsigned __int16 *v5; // rdx
  CLicensingPage *v6; // rcx
  const unsigned __int16 *v7; // r8
  bool v8; // zf

  v3 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v8 = *((_QWORD *)Current + 26) == 0LL;
    *((_BYTE *)Current + 1936) = 0;
    if ( v8 )
      v3 = -2147418113;
    else
      v3 = CLicensingPage::OpenDialog(v6, v5, v7, a2);
    WinSqmSetDWORD(0LL, 9405LL, 1LL);
  }
  return v3;
}
