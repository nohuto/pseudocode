/*
 * XREFs of ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D1F0 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  int CurrentActiveVoice; // edi
  unsigned int v6; // r8d
  const WCHAR **Ptr; // rax
  const WCHAR *v8; // rcx
  unsigned int v9; // r8d
  BSTR pbstr; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( LODWORD(this[31].Ptr) )
  {
    pbstr = 0LL;
    CurrentActiveVoice = SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                           (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
                           (unsigned __int16 **)&pbstr);
    if ( CurrentActiveVoice < 0 )
    {
      if ( SysStringLen(pbstr) )
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(pbstr, a2, v9);
    }
    else
    {
      AcquireSRWLockShared(this + 37);
      Ptr = (const WCHAR **)this[32].Ptr;
      if ( Ptr )
      {
        v8 = Ptr[3];
        if ( !v8 || !*v8 )
          v8 = *Ptr;
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2, v6);
      }
      else
      {
        CurrentActiveVoice = -2147467259;
      }
      if ( this != (RTL_SRWLOCK *)-296LL )
        ReleaseSRWLockShared(this + 37);
    }
    SysFreeString(pbstr);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2, v4);
  }
  return (unsigned int)CurrentActiveVoice;
}
