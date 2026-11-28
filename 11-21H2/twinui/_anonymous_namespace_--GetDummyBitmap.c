/*
 * XREFs of _anonymous_namespace_::GetDummyBitmap @ 0x1802CCC5C
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ED180 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA330 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetDummyBitmap(void **a1)
{
  unsigned int v2; // esi
  HDC CompatibleDC; // rax
  HBITMAP v4; // rbx
  const char *v5; // r9
  void *v6; // r15
  DWORD LastError; // edi
  HBITMAP v9; // [rsp+30h] [rbp-50h] BYREF
  void *ppvBits; // [rsp+38h] [rbp-48h] BYREF
  HDC v11; // [rsp+40h] [rbp-40h] BYREF
  BITMAPINFO pbmi; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  memset(&pbmi.bmiHeader.biCompression, 0, 24);
  v2 = 0;
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biHeight = -1;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  v11 = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits = 0LL;
    v4 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
    v9 = v4;
    if ( v4 )
    {
      *(_DWORD *)ppvBits = 0;
      if ( a1 != (void **)&v9 )
      {
        v6 = *a1;
        if ( *a1 )
        {
          LastError = GetLastError();
          DeleteObject(v6);
          SetLastError(LastError);
        }
        *a1 = v4;
        v9 = 0LL;
      }
    }
    else
    {
      v2 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5A8,
             (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v5);
    }
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v9);
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A2,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
  }
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v11);
  return v2;
}
