/*
 * XREFs of ??1CVisualReferenceController@@MEAA@XZ
 * Callers:
 *     ??_ECVisualReferenceController@@MEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?UnRegisterNotifiers@CVisualReferenceController@@UEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisualReferenceController::~CVisualReferenceController(CVisualReferenceController *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CVisualReferenceController::`vftable';
  CVisualReferenceController::UnRegisterNotifiers(this);
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  CResource::~CResource(this);
}
