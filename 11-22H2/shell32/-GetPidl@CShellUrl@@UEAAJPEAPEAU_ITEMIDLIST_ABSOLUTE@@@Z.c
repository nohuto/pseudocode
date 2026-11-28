/*
 * XREFs of ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042CAE0
 * Callers:
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18042CA20 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180440490 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 * Callees:
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x18042E3D8 (-_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::GetPidl(CShellUrl *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int Pidl; // ebx
  const ITEMIDLIST *v5; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v6; // rax

  Pidl = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( !*((_QWORD *)this + 6) )
    Pidl = CShellUrl::_GeneratePidl(this, *((const unsigned __int16 **)this + 2), *((_DWORD *)this + 14));
  if ( a2 )
  {
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
    if ( v5 )
    {
      v6 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v5);
      *a2 = v6;
      if ( !v6 )
        return (unsigned int)-2147024882;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return Pidl;
}
