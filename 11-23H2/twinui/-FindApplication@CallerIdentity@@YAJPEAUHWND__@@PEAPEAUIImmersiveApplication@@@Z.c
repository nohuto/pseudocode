/*
 * XREFs of ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180411A1C
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x180373750 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x18037E6BC (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804110CC (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     CoCreateInstance_0 @ 0x18009AFFB (CoCreateInstance_0.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180411AB0 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CallerIdentity::FindApplication(struct IUnknown *this, HWND a2, struct IImmersiveApplication **a3)
{
  __int64 *ppv; // rbx
  HRESULT Instance_0; // ebx
  struct IImmersiveApplication **v7; // r9
  CallerIdentity *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v9 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v9,
                      &v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)ppv);
  if ( Instance_0 >= 0 )
    Instance_0 = CallerIdentity::FindApplication(v9, this, a2, v7);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  return (unsigned int)Instance_0;
}
