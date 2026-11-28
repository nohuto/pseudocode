/*
 * XREFs of ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180438060
 * Callers:
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x18035B2EC (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     _IsKnownDXPDevice @ 0x18035FD30 (_IsKnownDXPDevice.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180439DE0 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x18043E02C (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1801C1B5A (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 */

__int64 __fastcall GetDeviceProperties(LPCWSTR lpString2, LPVOID *ppv)
{
  HRESULT Instance; // edi
  int IsVolume; // edx
  int v6; // ecx
  WCHAR psz1[8]; // [rsp+30h] [rbp-38h] BYREF

  Instance = CoCreateInstance(
               &CLSID_HWDeviceCustomProperties,
               0LL,
               0x4004u,
               &GUID_77d5d69c_d6ce_4026_b625_26964eec733f,
               ppv);
  if ( Instance >= 0 )
  {
    wcscpy(psz1, L"\\\\?\\");
    if ( StrCmpNW(psz1, lpString2, 4) )
    {
      if ( !*lpString2
        || (v6 = *lpString2, (unsigned int)(v6 - 97) > 0x19) && (unsigned int)(v6 - 65) > 0x19
        || (IsVolume = 1, lpString2[1] != 58) )
      {
        IsVolume = 0;
      }
    }
    else
    {
      IsVolume = CMtPtLocal::IsVolume(lpString2);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, bool))(*(_QWORD *)*ppv + 24LL))(
                 *ppv,
                 lpString2,
                 IsVolume != 0);
    if ( Instance < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
      *ppv = 0LL;
    }
  }
  return (unsigned int)Instance;
}
