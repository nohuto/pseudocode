/*
 * XREFs of ?SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z
 */

void __fastcall CProjectionContext::SetTargetViewApplication(
        CProjectionContext *this,
        struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)((char *)this + 48);
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 13, (__int64)a2);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
