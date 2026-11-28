/*
 * XREFs of ?s_FreeNewMenuItem@CNewMenu@@CAHPEAUNEWOBJECTINFO@@PEAX@Z @ 0x18003BD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::s_FreeNewMenuItem(HGDIOBJ *p, void *pData)
{
  HGDIOBJ v3; // rcx

  DeleteObject(*p);
  v3 = p[1];
  if ( v3 )
    DeleteObject(v3);
  LocalFree(p);
  return 1LL;
}
