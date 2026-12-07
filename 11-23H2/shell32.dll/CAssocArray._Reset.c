/*
 * XREFs of ?_Reset@CAssocArray@@AEAAXXZ
 * Callers:
 *     ??1CAssocArray@@AEAA@XZ
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z
 * Callees:
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAssocArray::_Reset(CAssocArray *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IAssociationElement>((__int64 *)this + 8);
  SafeRelease<IAssociationElement>((__int64 *)this + 6);
  LocalFree(*((HLOCAL *)this + 7));
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 40) = 0;
}
