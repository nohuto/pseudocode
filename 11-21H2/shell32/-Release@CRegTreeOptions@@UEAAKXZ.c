/*
 * XREFs of ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180413B90
 * Callers:
 *     ?Release@CRegTreeOptions@@W7EAAKXZ @ 0x1801417E0 (-Release@CRegTreeOptions@@W7EAAKXZ.c)
 *     CRegTreeOptions_CreateInstance @ 0x180416530 (CRegTreeOptions_CreateInstance.c)
 * Callees:
 *     ImageList_Destroy @ 0x180014CA8 (ImageList_Destroy.c)
 *     ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x18041178C (--_ECRegTreeOptions@@MEAAPEAXI@Z.c)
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
