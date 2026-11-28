/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x18024A160 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x180315F21 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18010B5A8 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x18014E778 (--1OsInformation@@QEAA@XZ.c)
 *     ?RemoveNode@?$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x18015C37C (-RemoveNode@-$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z.c)
 *     ?GetAt@?$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z @ 0x180286824 (-GetAt@-$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 0;
  for ( *(_QWORD *)this = &CTpRequestMessage::`vftable'; v1 < *((_DWORD *)this + 6); ++v1 )
  {
    if ( (int)CList<CTpRequestSection *>::GetAt((char *)this + 8, v1, &v3) >= 0 && *v3 )
      (**(void (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1LL);
  }
  *((_QWORD *)this + 73) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 592);
  *((_QWORD *)this + 66) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 536);
  *((_QWORD *)this + 59) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 480);
  *((_QWORD *)this + 52) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 424);
  CString::UnInitialize((CTpRequestMessage *)((char *)this + 392), 1);
  CString::UnInitialize((CTpRequestMessage *)((char *)this + 368), 1);
  OsInformation::~OsInformation((CTpRequestMessage *)((char *)this + 56));
  while ( *((_QWORD *)this + 1) && (int)CList<CTpRequestSection *>::RemoveNode((char *)this + 8) >= 0 )
    ;
  *(_QWORD *)this = &CTpMessage::`vftable';
}
