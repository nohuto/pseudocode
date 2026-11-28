/*
 * XREFs of ?Invoke@TouchpadMediaAction@@UEAAJXZ @ 0x1803DEC60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1803DEAAC (-GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AEAAJPEAPEAUIMediaPlaybackDataSource@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadMediaAction::Invoke(TouchpadMediaAction *this)
{
  unsigned int LastError; // ebx
  TouchpadMediaAction *v3; // rcx
  unsigned __int16 v4; // dx
  const char *v5; // r9
  struct IMediaPlaybackDataSource *v7; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v8[24]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  LastError = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( (int)TouchpadMediaAction::GetCurrentMediaSessionDataSource(v3, &v7) < 0
    || (*(int (__fastcall **)(struct IMediaPlaybackDataSource *, _QWORD))(*(_QWORD *)v7 + 32LL))(
         v7,
         *((unsigned int *)this + 4)) < 0 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 4) == 6 )
    {
      v4 = 176;
    }
    else if ( *((_DWORD *)this + 4) == 7 )
    {
      v4 = 177;
    }
    memset(&v8[4], 0, 20);
    *(_WORD *)v8 = v4;
    *(_WORD *)&v8[2] = MapVirtualKeyExW(v4, 0, 0LL);
    v9 = *(_OWORD *)v8;
    v10 = *(_QWORD *)&v8[16];
    DWORD1(v9) = 2;
    if ( !(unsigned int)InjectKeyboardInput(v8) )
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x4A,
                    (unsigned int)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
                    v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return LastError;
}
