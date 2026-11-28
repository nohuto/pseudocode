/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180252C80
 * Callers:
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x1801692A0 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@COpenCommand@@WBI@EAAKXZ @ 0x1801692C0 (-Release@COpenCommand@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x1801692E0 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x18030EC80 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x180315550 (CPlayCommandExecute_CreateInstance.c)
 *     COpenControlPanel_CreateInstance @ 0x1803BBC50 (COpenControlPanel_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x180410020 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x18048F710 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
