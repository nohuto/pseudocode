/*
 * XREFs of ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 * Callers:
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z
 *     ?OnRemoteSessionConnected@SwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUhstring@6@@Z
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@_K@Z
 *     _anonymous_namespace_::GetDefaultVirtualDesktopName
 * Callees:
 *     ??R_lambda_fe718337787c493ce2d833414db25eba_@@QEBAJPEBGPEADPEAG_K@Z
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
        __int64 a1,
        HINSTANCE a2,
        __int64 a3,
        ...)
{
  const wchar_t *v4; // rsi
  int v5; // ebx
  int v6; // eax
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v11; // rax
  unsigned __int16 v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-20h] BYREF
  va_list va; // [rsp+A8h] [rbp+48h] BYREF

  va_start(va, a3);
  v4 = 0LL;
  memset(v14, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(a2, a3, a3, (const unsigned __int16 **)&v13, &v12) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v14,
           (char *)v13,
           v12);
    v4 = (const wchar_t *)v14[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
  {
    v7 = 32LL;
    while ( 1 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (LPVOID *)a1,
             v7);
      if ( v5 < 0 )
      {
        break;
      }
      v9 = _lambda_fe718337787c493ce2d833414db25eba_::operator()(v8, v4, va, *(wchar_t **)a1, *(_QWORD *)(a1 + 16));
      v5 = v9;
      if ( v9 != -2147024774 )
      {
        if ( v9 >= 0 )
        {
          *(_QWORD *)(a1 + 8) = -1LL;
          goto LABEL_9;
        }
        break;
      }
      v11 = *(_QWORD *)(a1 + 16);
      v7 = v11 + 32;
      if ( v11 + 32 < v11 )
      {
        v5 = -2147024362;
        break;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return (unsigned int)v5;
}
