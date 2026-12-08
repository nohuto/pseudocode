/*
 * XREFs of ICIX2SEI
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     memset_0
 *     TBCContainsObject
 */

__int64 __fastcall ICIX2SEI(__int64 a1, SHELLEXECUTEINFOW *a2)
{
  unsigned int v4; // esi
  HMONITOR v5; // rax
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rcx

  v4 = -2147024809;
  if ( *(_DWORD *)a1 == 104 && a2->cbSize == 112 )
  {
    v4 = 0;
    memset_0(&a2->fMask, 0, 0x6CuLL);
    a2->cbSize = 112;
    a2->fMask = *(_DWORD *)(a1 + 4) & 0x5492AFE0;
    if ( (unsigned int)TBCContainsObject() )
    {
      a2->fMask |= 0x100u;
    }
    a2->hwnd = *(HWND *)(a1 + 8);
    a2->nShow = *(_DWORD *)(a1 + 40);
    a2->dwHotKey = *(_DWORD *)(a1 + 44);
    if ( (*(_DWORD *)(a1 + 4) & 0x20000000) != 0 )
    {
      v5 = MonitorFromPoint(*(POINT *)(a1 + 96), 2u);
      a2->fMask |= 0x200000u;
      a2->hIcon = v5;
    }
    a2->lpParameters = *(LPCWSTR *)(a1 + 72);
    a2->lpDirectory = *(LPCWSTR *)(a1 + 80);
    v6 = *(const WCHAR **)(a1 + 64);
    if ( (unsigned __int64)v6 >= 0x10000 )
    {
      a2->lpVerb = v6;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 )
    {
      v7 = *(const WCHAR **)(a1 + 88);
      a2->fMask |= 0x10000u;
      a2->lpClass = v7;
    }
  }
  return v4;
}
