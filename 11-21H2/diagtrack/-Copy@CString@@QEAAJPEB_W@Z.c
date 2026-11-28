/*
 * XREFs of ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18010CBC4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x18010E814 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18010EB68 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z @ 0x18010F718 (-UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18010F97C (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18010FB3C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801100A0 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18011041C (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ??4CString@@QEAAAEAV0@AEBV0@@Z @ 0x180110D9C (--4CString@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180110DDC (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180111260 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1802866A4 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180110C18 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CString::Copy(CString *this, const wchar_t *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 result; // rax
  void *v7; // rcx
  unsigned int v8; // eax
  wchar_t *v9; // rcx
  unsigned __int64 v10; // rax
  _WORD *v11; // rax

  if ( !a2 )
  {
    v7 = *(void **)this;
    if ( v7 )
    {
      operator delete[](v7);
      *(_QWORD *)this = 0LL;
    }
    *((_QWORD *)this + 1) = 0LL;
    return 0LL;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = v4 + 1;
  if ( (int)v4 + 1 < (unsigned int)v4 )
    return 2147942934LL;
  v8 = *((_DWORD *)this + 2);
  if ( v5 > v8 || (v9 = *(wchar_t **)this) == 0LL )
  {
    CString::UnInitialize((void **)this, 1);
    v10 = 2LL * v5;
    if ( !is_mul_ok(v5, 2uLL) )
      v10 = -1LL;
    v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)this = v11;
    if ( !v11 )
      return 2147942414LL;
    *v11 = 0;
    v8 = v4 + 1;
    v9 = *(wchar_t **)this;
    *((_DWORD *)this + 2) = v5;
  }
  result = StringCchCopyW(v9, v8, a2);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 3) = v4;
    return 0LL;
  }
  return result;
}
