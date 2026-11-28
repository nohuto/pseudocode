/*
 * XREFs of WPP_SF_D @ 0x180177C28
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18010CBC4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18010E814 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180110008 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801100A0 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18011041C (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180110788 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?CopyTo@CByteStream@@UEAAJPEAUIWerByteStream@@PEAX@Z @ 0x180285D20 (-CopyTo@CByteStream@@UEAAJPEAUIWerByteStream@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, 0LL);
}
