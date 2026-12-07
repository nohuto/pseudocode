/*
 * XREFs of ?QueryContextMenu@CAutomationCM@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutomationCM::QueryContextMenu(
        CAutomationCM *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *lpNewItem; // rbx

  if ( !*((_DWORD *)this + 17) )
  {
    return 2147500037LL;
  }
  v8 = a4 + 1;
  if ( a4 + 1 > a5 )
  {
    return 2147500037LL;
  }
  if ( InsertMenuW(a2, a3, 0x400u, a4, (LPCWSTR)this + 56) )
  {
    lpNewItem = (const WCHAR *)((char *)this + 632);
    if ( *lpNewItem )
    {
      InsertMenuW(a2, a3 + 1, 0x400u, v8, lpNewItem);
    }
  }
  return 2LL;
}
