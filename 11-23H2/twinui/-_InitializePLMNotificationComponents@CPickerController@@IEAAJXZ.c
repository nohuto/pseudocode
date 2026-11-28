/*
 * XREFs of ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x180325F70
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180344910 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FBD4 (-InternalRelease@-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPickerController::_InitializePLMNotificationComponents(CPickerController *this)
{
  __int64 i; // rbx
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, SID *, GUID *, char *); // rdi
  HRESULT result; // eax

  if ( *((_QWORD *)this + 19) )
  {
    for ( i = 0LL; !(_DWORD)i; i = 1LL )
    {
      if ( CompareStringOrdinal(*((LPCWCH *)this + 19), -1, (LPCWCH)(&off_180480B20)[i], -1, 1) == 2 )
      {
        if ( *((_QWORD *)this + 22) )
        {
          if ( *((_QWORD *)this + 55)
            || (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 55),
                CoCreateInstance(
                  &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                  0LL,
                  0x404u,
                  &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  (LPVOID *)this + 55) >= 0) )
          {
            v3 = *((_QWORD *)this + 55);
            v4 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL);
            Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)this + 53);
            result = v4(
                       v3,
                       &SID_ProcessLifetimeManagerControl,
                       &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
                       (char *)this + 424);
            if ( result >= 0 )
              return result;
          }
        }
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  return CoCreateInstance(
           &CLSID_PackageDebugSettings,
           0LL,
           1u,
           &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
           (LPVOID *)this + 52);
}
