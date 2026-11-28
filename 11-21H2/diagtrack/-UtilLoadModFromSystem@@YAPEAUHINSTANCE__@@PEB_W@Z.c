/*
 * XREFs of ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18010C7F4
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18010CBC4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x18010EA14 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x18010EB68 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
HINSTANCE __fastcall UtilLoadModFromSystem(const wchar_t *a1, unsigned __int16 a2, int a3)
{
  HMODULE Library; // rdi
  LPCWSTR lpLibFileName; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  int v7; // [rsp+2Ch] [rbp-Ch]

  lpLibFileName = 0LL;
  v7 = 0;
  v6 = 0;
  if ( (int)CString::GetSystemDirectory2((CString *)&lpLibFileName, a2, a3) < 0 )
  {
    if ( lpLibFileName )
      operator delete[]((void *)lpLibFileName);
    return 0LL;
  }
  if ( (int)CString::Append((CString *)&lpLibFileName, (const wchar_t *)L"ntdll.dll") < 0 )
  {
    CString::UnInitialize((CString *)&lpLibFileName, 1);
    return 0LL;
  }
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
  if ( lpLibFileName )
    operator delete[]((void *)lpLibFileName);
  return Library;
}
