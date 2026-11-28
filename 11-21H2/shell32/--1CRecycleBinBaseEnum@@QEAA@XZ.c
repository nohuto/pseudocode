/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180074E6C
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x180074EE0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$0 @ 0x180150801 (_CRecycleBinBase--IsEmpty_--_1_--dtor$0.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x18051AC20 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$1 @ 0x18051AE98 (_CRecycleBinBase--Compact_--_1_--dtor$1.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x18051B700 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$0 @ 0x18051B7F4 (_CRecycleBinBase--PurgeAll_--_1_--dtor$0.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x18051BA10 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18051BEEC (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$0 @ 0x18051BFD0 (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$0.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x18051CED8 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     _CRecycleBinBase::_ShouldCompact_::_1_::dtor$0 @ 0x18051CF6D (_CRecycleBinBase--_ShouldCompact_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180074E00 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x180074EB0 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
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
