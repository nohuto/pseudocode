/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$0
 *     _CRecycleBinBase::_ShouldCompact_::_1_::dtor$0
 *     _CRecycleBinBase::Compact_::_1_::dtor$1
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$0
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$0
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ
 */

void __fastcall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(CRecycleBinBase **this)
{
  CRecycleBinBase *v2; // rcx

  *this = (CRecycleBinBase *)&CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset((CRecycleBinBaseEnum *)this);
  v2 = this[2];
  this[2] = 0LL;
  if ( v2 )
  {
    CRecycleBinBase::Release(v2);
  }
}
