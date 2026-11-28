/*
 * XREFs of ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18050D510
 * Callers:
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x18050D400 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 * Callees:
 *     ?_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z @ 0x18050DAAC (-_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z.c)
 *     ?_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z @ 0x18050DAE4 (-_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderThumbnail::Load(CFolderThumbnail *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  unsigned __int16 **v5; // rdi
  void *v6; // rbp
  DWORD LastError; // ebx
  CFolderThumbnail *v8; // rcx
  void *v9; // rbp
  DWORD v10; // ebx

  v5 = (unsigned __int16 **)((char *)this + 64);
  v6 = (void *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v6);
    SetLastError(LastError);
  }
  *v5 = 0LL;
  CFolderThumbnail::_LoadLogoFromPropertyBag(this, a2, v5);
  v9 = (void *)*((_QWORD *)this + 9);
  if ( v9 )
  {
    v10 = GetLastError();
    CoTaskMemFree(v9);
    SetLastError(v10);
  }
  *((_QWORD *)this + 9) = 0LL;
  CFolderThumbnail::_LoadWideLogoFromPropertyBag(v8, a2, (unsigned __int16 **)this + 9);
  *((_BYTE *)this + 44) = 1;
  return 0LL;
}
