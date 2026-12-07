/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  ULONGLONG TickCount64; // rdx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax

  if ( *((_DWORD *)this + 54)
    || SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this, a2, a3, a4) )
  {
    TickCount64 = GetTickCount64();
    v7 = *((_DWORD *)this + 54);
    if ( v7 && TickCount64 - *((_QWORD *)this + 28) > *((_QWORD *)this + 31) )
    {
      v7 = 0;
    }
    v8 = v7 + 1;
    *((_QWORD *)this + 28) = TickCount64;
    *((_DWORD *)this + 54) = v8;
    if ( v8 == *((_DWORD *)this + 60) )
    {
      *((_DWORD *)this + 54) = 0;
      *((_QWORD *)this + 28) = 0LL;
      if ( !*((_QWORD *)this + 29) )
      {
        v9 = *(_QWORD *)this;
        *((_QWORD *)this + 29) = a2;
        (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v9 + 192))(
          this,
          this);
      }
    }
  }
  return 0LL;
}
