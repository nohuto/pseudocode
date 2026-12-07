/*
 * XREFs of ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2,
        HKEY a3)
{
  int CurrentActiveVoice; // edi
  const unsigned __int16 **Ptr; // rax
  const unsigned __int16 *v7; // rcx
  BSTR pbstr; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( LODWORD(this[35].Ptr) )
  {
    pbstr = 0LL;
    CurrentActiveVoice = SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                           (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
                           &pbstr,
                           a3);
    if ( CurrentActiveVoice < 0 )
    {
      if ( SysStringLen(pbstr) )
      {
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(pbstr, a2);
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, this + 41);
      Ptr = (const unsigned __int16 **)this[36].Ptr;
      if ( Ptr )
      {
        v7 = Ptr[3];
        if ( !v7 || !*v7 )
        {
          v7 = *Ptr;
        }
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a2);
      }
      else
      {
        CurrentActiveVoice = -2147467259;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
    }
    SysFreeString(pbstr);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2);
  }
  return (unsigned int)CurrentActiveVoice;
}
