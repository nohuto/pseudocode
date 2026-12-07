/*
 * XREFs of ??1CExpression@@MEAA@XZ
 * Callers:
 *     ??_ECExpression@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCResource@@@@@@YAXAEAPEAV?$CWeakReference@VCResource@@@@@Z
 *     ??$ReleaseInterface@VCSharedSection@@@@YAXAEAPEAVCSharedSection@@@Z
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?UnregisterSources@CExpression@@IEAAXXZ
 */

void __fastcall CExpression::~CExpression(CExpression *this)
{
  __int64 i; // rdi

  *(_QWORD *)this = &CExpression::`vftable';
  ReleaseInterface<CSharedSection>((CResource **)this + 42);
  ReleaseInterface<CSharedSection>((CResource **)this + 44);
  CExpression::UnregisterSources((struct CBaseExpression **)this);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 106); i = (unsigned int)(i + 1) )
  {
    ReleaseInterface<CWeakReference<CResource>>((__int64 *)(*((_QWORD *)this + 52) + 8 * i));
  }
  operator delete(*((void **)this + 52));
  operator delete(*((void **)this + 54));
  DynArrayImpl<1>::~DynArrayImpl<1>((void **)this + 48);
  CBaseExpression::~CBaseExpression(this);
}
