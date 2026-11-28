/*
 * XREFs of ?WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x18035A910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___ @ 0x180359D78 (Windows--Internal--ComTaskPool--QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___.c)
 */

__int64 __fastcall EDPNotificationHost::WindowEnterpriseIdChanged(RTL_SRWLOCK *this, __int64 a2)
{
  int CallbackArray; // eax
  unsigned int Ptr_high; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IObjectArray *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 8, &v11);
  if ( CallbackArray >= 0 )
  {
    v9[0] = (__int64)v11;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
    Ptr_high = HIDWORD(this[7].Ptr);
    v9[1] = a2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___(
      v7,
      v6,
      Ptr_high,
      (volatile signed __int32 *)v9);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v9);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15C,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  return 0LL;
}
