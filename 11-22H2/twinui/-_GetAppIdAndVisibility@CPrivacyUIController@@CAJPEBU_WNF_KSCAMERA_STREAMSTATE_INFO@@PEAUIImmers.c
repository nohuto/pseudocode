/*
 * XREFs of ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x1803F1AA4
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803F1C20 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E040 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_L @ 0x1803F27AC (WPP_SF_L_ea_1803F27AC.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18040F68C (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPrivacyUIController::_GetAppIdAndVisibility(
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a1,
        struct IImmersiveApplicationArrayService *a2,
        unsigned __int16 **a3,
        enum CPrivacyUIController::_AppUsingCameraVisibility *a4)
{
  ULONG ProcessId; // ecx
  unsigned __int16 **v7; // r8
  int AppIdFromProcessId; // ebx
  __int64 v9; // r8
  unsigned __int16 *v10; // rax
  unsigned __int16 *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  *(_DWORD *)a4 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  ProcessId = a1->ProcessId;
  v13 = -1LL;
  v14 = -1LL;
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(ProcessId, &v12, v7);
  if ( AppIdFromProcessId < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, v9, a1->ProcessId);
    }
    AppIdFromProcessId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (__int64)&v12,
                           L"%lu",
                           a1->ProcessId);
    if ( AppIdFromProcessId >= 0 )
    {
      v10 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a3 = v10;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)AppIdFromProcessId;
}
