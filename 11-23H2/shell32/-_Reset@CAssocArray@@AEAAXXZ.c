/*
 * XREFs of ?_Reset@CAssocArray@@AEAAXXZ @ 0x180556934
 * Callers:
 *     ??1CAssocArray@@AEAA@XZ @ 0x1805559B4 (--1CAssocArray@@AEAA@XZ.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x180555F60 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x180556430 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x180008540 (--$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAssocArray::_Reset(CAssocArray *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IAssociationElement>((__int64 *)this + 8);
  SafeRelease<IAssociationElement>((__int64 *)this + 6);
  LocalFree(*((HLOCAL *)this + 7));
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 40) = 0;
}
