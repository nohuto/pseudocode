/*
 * XREFs of ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z
 * Callees:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall GetDefaultProgramsRegisteredHandlerByExtension(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CAssocHandler **a3)
{
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  LSTATUS result; // eax
  __int64 *DynamicProgIdManager; // rax
  bool IsProgIdEnabled; // bl
  int v11[4]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v12[40]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(a1, 0LL, L"Hidden", 0, v11);
  v7 = v11[0];
  if ( BOOLWithREGSAM < 0 )
  {
    v7 = 0;
  }
  if ( v7 )
  {
    return -2147023741;
  }
  result = SHRegGetStringEx(a1, L"FileAssociations", a2, 2u, v12, 0x27u);
  if ( result < 0 )
  {
    return result;
  }
  DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager((__int64 *)v11);
  IsProgIdEnabled = DynamicProgIdHelpers::IsProgIdEnabled(DynamicProgIdManager, v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v11);
  if ( !IsProgIdEnabled )
  {
    return -2147023741;
  }
  else
  {
    return SHCreateCAssocHandler(64, a2, v12, a3);
  }
}
