/*
 * XREFs of ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180499BE0
 * Callers:
 *     ?Release@CRegTreeOptions@@W7EAAKXZ @ 0x180176B30 (-Release@CRegTreeOptions@@W7EAAKXZ.c)
 *     CRegTreeOptions_CreateInstance @ 0x18049C590 (CRegTreeOptions_CreateInstance.c)
 * Callees:
 *     ImageList_Destroy @ 0x18000C5D8 (ImageList_Destroy.c)
 *     ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x1804975AC (--_ECRegTreeOptions@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegTreeOptions::Release(CRegTreeOptions *this)
{
  __int64 result; // rax
  HWND v3; // rcx
  struct _IMAGELIST *v4; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( !(_DWORD)result )
  {
    v3 = (HWND)*((_QWORD *)this + 4);
    if ( v3 )
    {
      v4 = (struct _IMAGELIST *)SendMessageW(v3, 0x1109u, 0LL, 0LL);
      ImageList_Destroy(v4);
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapCount");
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr");
    }
    CRegTreeOptions::`vector deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
