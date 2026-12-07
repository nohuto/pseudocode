/*
 * XREFs of ??1CSharedSectionBase@@MEAA@XZ
 * Callers:
 *     ??_ECSharedSection@@UEAAPEAXI@Z
 *     ??_ECSharedSectionBase@@MEAAPEAXI@Z
 *     ??_GCCrossContainerGuestReadWriteSharedSection@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?UnmapSharedMemory@CSharedSectionBase@@IEBAXXZ
 */

void __fastcall CSharedSectionBase::~CSharedSectionBase(CSharedSectionBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 10) == 0LL;
  *(_QWORD *)this = &CSharedSectionBase::`vftable';
  if ( !v1 )
  {
    CSharedSectionBase::UnmapSharedMemory(this);
  }
  CResource::~CResource(this);
}
