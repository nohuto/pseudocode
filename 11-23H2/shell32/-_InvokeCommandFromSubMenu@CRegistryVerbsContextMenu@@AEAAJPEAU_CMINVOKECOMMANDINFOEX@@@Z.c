/*
 * XREFs of ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180068ABC
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCD40 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x180068B54 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2)
{
  int v4; // esi
  int i; // ebx
  _DWORD *v6; // rax
  int v7; // r8d
  __int64 v8; // r14
  unsigned int lpVerb; // r15d
  unsigned int v11; // ecx

  v4 = -2147023741;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 17);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    CRegistryVerbsContextMenu::_EnsureSubMenuHandler(this, i);
    v8 = *((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 17), i) + 22);
    if ( v8 )
    {
      if ( a2->lpVerb >= (LPCSTR)0x10000 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v8 + 32LL))(v8, a2);
        if ( v4 >= 0 )
          return (unsigned int)v4;
      }
      else
      {
        lpVerb = (unsigned int)a2->lpVerb;
        v11 = *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 17), i) + 42);
        if ( lpVerb >= v11 && lpVerb < v11 + 16 )
        {
          a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb - v11);
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v8 + 32LL))(
                                 v8,
                                 a2);
        }
      }
    }
  }
  return (unsigned int)v4;
}
