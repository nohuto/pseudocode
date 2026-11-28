/*
 * XREFs of ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x18010C570
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18011041C (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18010C6F4 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _snwscanf_s @ 0x18017A564 (_snwscanf_s.c)
 */

__int64 __fastcall UtilCustomizeBuildLabEx(const wchar_t **this, const wchar_t *a2, unsigned int a3)
{
  int v7; // [rsp+30h] [rbp-138h]
  int v8; // [rsp+40h] [rbp-128h]
  int v9; // [rsp+50h] [rbp-118h]
  unsigned int v10; // [rsp+60h] [rbp-108h] BYREF
  char v11; // [rsp+64h] [rbp-104h] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v13[56]; // [rsp+88h] [rbp-E0h] BYREF
  char v14; // [rsp+C0h] [rbp-A8h] BYREF

  v9 = 24;
  v8 = 64;
  v7 = 16;
  if ( snwscanf_s(*this, *((unsigned int *)this + 3), L"%d.%d.%[^.].%[^.].%s", &v10, &v11, v12, v7, &v14, v8, v13, v9) != 5 )
    return 2147942413LL;
  if ( !a2 || !*a2 )
    a2 = (const wchar_t *)&v14;
  return CString::Sprintf((CString *)this, L"%d.%d.%s.%s.%s", v10, a3, v12, a2, v13);
}
