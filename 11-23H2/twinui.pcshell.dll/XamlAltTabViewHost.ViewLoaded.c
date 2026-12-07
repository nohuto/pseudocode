/*
 * XREFs of ?ViewLoaded@XamlAltTabViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayAltTab@XamlAltTabViewHost@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_d8337cec3c4c00d5a2902422a142059f___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlAltTabViewHost::ViewLoaded(XamlAltTabViewHost *this)
{
  int TickCount64; // eax
  __int64 v3; // rdx
  signed int v4; // edi
  XamlAltTabViewHost *v5; // rbx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // r8
  int v8; // edi
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  XamlAltTabViewHost *v14; // [rsp+40h] [rbp+8h] BYREF

  TickCount64 = GetTickCount64();
  try
  {
    v4 = dword_18098C49C - (TickCount64 - *((_DWORD *)this + 102));
    v5 = (XamlAltTabViewHost *)((char *)this - 120);
    if ( v4 <= 0 )
    {
      XamlAltTabViewHost::DisplayAltTab(v5, v3);
    }
    else
    {
      v14 = v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
      v12[0] = (__int64)v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
      v12[1] = (__int64)v5;
      v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_d8337cec3c4c00d5a2902422a142059f___(
             v6,
             v4,
             v7,
             (volatile signed __int32 *)v12);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
      if ( v8 < 0 )
      {
        XamlAltTabViewHost::DisplayAltTab(v5, v9);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x230,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
                           v10);
  }
  return result;
}
