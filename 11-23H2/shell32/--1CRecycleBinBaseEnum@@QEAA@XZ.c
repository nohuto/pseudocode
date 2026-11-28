/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800DA144
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800DA080 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$0 @ 0x180189088 (_CRecycleBinBase--IsEmpty_--_1_--dtor$0.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1801D6F7C (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     _CRecycleBinBase::_ShouldCompact_::_1_::dtor$0 @ 0x1801D7011 (_CRecycleBinBase--_ShouldCompact_--_1_--dtor$0.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1805B2AA0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$1 @ 0x1805B2D18 (_CRecycleBinBase--Compact_--_1_--dtor$1.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1805B31B0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$0 @ 0x1805B32A4 (_CRecycleBinBase--PurgeAll_--_1_--dtor$0.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x1805B34C0 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x1805B3904 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$0 @ 0x1805B39E8 (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180086EB0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x1800DA180 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
 */

void __fastcall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(CRecycleBinBase **this)
{
  CRecycleBinBase *v2; // rcx

  *this = (CRecycleBinBase *)&CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset((CRecycleBinBaseEnum *)this);
  v2 = this[2];
  this[2] = 0LL;
  if ( v2 )
    CRecycleBinBase::Release(v2);
}
