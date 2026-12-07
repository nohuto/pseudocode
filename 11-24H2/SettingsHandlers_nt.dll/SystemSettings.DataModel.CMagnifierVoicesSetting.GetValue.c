/*
 * XREFs of ?GetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  int CurrentActiveVoice; // edi
  const unsigned __int16 **Ptr; // rax
  const unsigned __int16 *v6; // rcx
  BSTR pbstr; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( LODWORD(this[35].Ptr) )
  {
    pbstr = 0LL;
    CurrentActiveVoice = SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(
                           (SystemSettings::DataModel::CMagnifierVoicesSetting *)this,
                           &pbstr);
    if ( CurrentActiveVoice < 0 )
    {
      if ( SysStringLen(pbstr) )
      {
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(pbstr, a2);
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, this + 41);
      Ptr = (const unsigned __int16 **)this[36].Ptr;
      if ( Ptr )
      {
        v6 = Ptr[3];
        if ( !v6 || !*v6 )
        {
          v6 = *Ptr;
        }
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v6, a2);
      }
      else
      {
        CurrentActiveVoice = -2147467259;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
    }
    SysFreeString(pbstr);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a2);
  }
  return (unsigned int)CurrentActiveVoice;
}
