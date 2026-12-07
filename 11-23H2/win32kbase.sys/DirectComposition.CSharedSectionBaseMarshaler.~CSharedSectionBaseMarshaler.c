/*
 * XREFs of ??1CSharedSectionBaseMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_ECSharedSectionBaseMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECSharedSectionMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CSharedSectionBaseMarshaler::~CSharedSectionBaseMarshaler(
        DirectComposition::CSharedSectionBaseMarshaler *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &DirectComposition::CSharedSectionBaseMarshaler::`vftable';
  v1 = (void *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
}
