/*
 * XREFs of ?GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180378780
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18037CC5C (-GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GeneratePackageFamilyNameFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  unsigned int PackageFamilyNameFromAppId; // eax
  unsigned int v6; // ebx
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrievePackageFamilyName_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(a2, a3);
  v6 = PackageFamilyNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrievePackageFamilyName_Stop,
      PackageFamilyNameFromAppId);
  return v6;
}
