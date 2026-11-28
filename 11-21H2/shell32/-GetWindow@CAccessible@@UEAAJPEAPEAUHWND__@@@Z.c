/*
 * XREFs of ?GetWindow@CAccessible@@UEAAJPEAPEAUHWND__@@@Z @ 0x1805C9F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::GetWindow(CAccessible *this, HWND *a2)
{
  __int64 v2; // rax
  HWND v3; // rcx

  *a2 = 0LL;
  if ( ((*((_DWORD *)this + 28) >> 1) & 7) == 1 )
  {
    v3 = (HWND)*((_QWORD *)this + 4);
  }
  else
  {
    if ( ((*((_DWORD *)this + 28) >> 1) & 7) == 2 )
    {
      v2 = *((_QWORD *)this + 8);
    }
    else
    {
      if ( ((*((_DWORD *)this + 28) >> 1) & 7) != 4 )
        return 2147500037LL;
      v2 = *((_QWORD *)this + 11);
    }
    v3 = *(HWND *)(v2 + 16);
  }
  *a2 = v3;
  if ( v3 )
    return 0LL;
  return 2147500037LL;
}
