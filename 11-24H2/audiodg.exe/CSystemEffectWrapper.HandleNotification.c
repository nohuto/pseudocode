/*
 * XREFs of ?HandleNotification@CSystemEffectWrapper@@UEAAXPEAUAPO_NOTIFICATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4APO_TYPE@@U_GUID@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSystemEffectWrapper::HandleNotification(CSystemEffectWrapper *this, struct APO_NOTIFICATION *a2)
{
  (*(void (__fastcall **)(_QWORD, struct APO_NOTIFICATION *))(**((_QWORD **)this + 22) + 32LL))(
    *((_QWORD *)this + 22),
    a2);
}
