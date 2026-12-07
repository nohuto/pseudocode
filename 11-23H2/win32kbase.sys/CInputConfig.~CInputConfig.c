/*
 * XREFs of ??1CInputConfig@@AEAA@XZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall CInputConfig::~CInputConfig(struct _LIST_ENTRY **this)
{
  CInputConfig *v2; // rcx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(CInputConfig::slock, 1u);
  while ( *this != (struct _LIST_ENTRY *)this )
  {
    CInputConfig::_FreeInputSpace(v2, *this);
  }
  ExReleaseResourceLite(CInputConfig::slock);
  KeLeaveCriticalRegion();
}
