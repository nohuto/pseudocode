/*
 * XREFs of ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D1F0
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180078800 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007A9C0 (-GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007AE00 (-HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18007AED0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18007CCDC (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D790 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
        RTL_SRWLOCK *this,
        unsigned __int16 **a2,
        HKEY a3)
{
  int v5; // eax
  OLECHAR *v6; // rdi
  OLECHAR *v7; // r14
  unsigned __int16 *v8; // rbx
  RTL_SRWLOCK *v9; // r14
  PVOID Ptr; // rax
  unsigned int v11; // esi
  unsigned __int16 *v12; // rax
  OLECHAR *psz; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  unsigned __int16 *v17; // [rsp+80h] [rbp+40h] BYREF

  v17 = 0LL;
  psz = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&psz,
         (__int64)a2,
         a3,
         (__int64)L"SpeechVoice");
  v6 = psz;
  if ( v5 >= 0 && psz && *psz )
  {
    v7 = psz;
    v6 = 0LL;
    psz = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    SysFreeString(0LL);
    v8 = (unsigned __int16 *)SysAllocString(v7);
    v17 = v8;
    if ( !v8 )
      ATL::AtlThrowImpl(-2147024882);
  }
  else
  {
    SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
      (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
      &v17);
    v8 = v17;
  }
  v9 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  if ( SysStringLen((BSTR)v8) )
    this[32].Ptr = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
                     (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
                     (const WCHAR *)v8);
  Ptr = this[32].Ptr;
  if ( !Ptr )
  {
    Ptr = 0LL;
    if ( this[34].Ptr )
    {
      Ptr = *(PVOID *)this[33].Ptr;
      this[32].Ptr = Ptr;
    }
  }
  v11 = Ptr == 0LL ? 0x8000000A : 0;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  if ( a2 )
  {
    if ( SysStringLen((BSTR)v8) )
    {
      v12 = v8;
      v8 = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    *a2 = v12;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  SysFreeString((BSTR)v8);
  return v11;
}
