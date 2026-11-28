/*
 * XREFs of ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x1805A13D0
 * Callers:
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A33B0 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesTransfer::Release(CLibrariesTransfer *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLibrariesTransfer::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
    operator delete(this);
  }
  return v2;
}
