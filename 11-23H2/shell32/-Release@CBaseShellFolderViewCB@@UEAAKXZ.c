/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1801B3FC0
 * Callers:
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ @ 0x180171880 (-Release@CBaseShellFolderViewCB@@W7EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ @ 0x1801718A0 (-Release@CBaseShellFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ @ 0x1801718C0 (-Release@CBaseShellFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ @ 0x1801718E0 (-Release@CBaseShellFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCI@EAAKXZ @ 0x180171900 (-Release@CBaseShellFolderViewCB@@WCI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1801C2E30 (-Release@CDrivesViewCallback@@UEAAKXZ.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18056B950 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 5) + 40LL))((char *)this + 40, 1LL);
  return v1;
}
