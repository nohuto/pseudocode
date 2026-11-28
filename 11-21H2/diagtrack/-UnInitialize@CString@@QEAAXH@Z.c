/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18010C7F4 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18010EA14 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180110008 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18011041C (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1802865A4 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall CString::UnInitialize(void **this, int a2)
{
  if ( *this )
  {
    if ( a2 )
    {
      operator delete[](*this);
      *this = 0LL;
    }
    else
    {
      *(_WORD *)*this = 0;
    }
  }
  *((_DWORD *)this + 3) = 0;
  if ( a2 )
    *((_DWORD *)this + 2) = 0;
}
