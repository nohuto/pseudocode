/*
 * XREFs of ?SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180096740
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDefFolderMenu::SetSite(CDefFolderMenu *this, struct IUnknown *a2)
{
  struct _DSA *v4; // rbx
  int i; // edi
  IUnknown **ItemPtr; // rax

  if ( !a2 )
  {
    v4 = (struct _DSA *)*((_QWORD *)this + 25);
    if ( v4 )
    {
      for ( i = 0; i < *(_DWORD *)v4; ++i )
      {
        ItemPtr = (IUnknown **)DSA_GetItemPtr(v4, i);
        if ( *ItemPtr && *((char *)ItemPtr + 16) >= 0 )
          IUnknown_SetSite(*ItemPtr, 0LL);
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
