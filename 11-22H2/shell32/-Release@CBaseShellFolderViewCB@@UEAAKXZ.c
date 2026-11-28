/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1801B3B50
 * Callers:
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ @ 0x180171330 (-Release@CBaseShellFolderViewCB@@W7EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ @ 0x180171350 (-Release@CBaseShellFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ @ 0x180171370 (-Release@CBaseShellFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ @ 0x180171390 (-Release@CBaseShellFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCI@EAAKXZ @ 0x1801713B0 (-Release@CBaseShellFolderViewCB@@WCI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1801C29C0 (-Release@CDrivesViewCallback@@UEAAKXZ.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18056C230 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 5) + 40LL))((char *)this + 40, 1LL);
  return v1;
}
