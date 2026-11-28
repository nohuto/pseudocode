/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180019710
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180019944 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall NotesManager::SubscribeToServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = this + 43;
  AcquireSRWLockExclusive(this + 43);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(&this[44], a2);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return NotesManager::_SubscribeToServicesInner(this - 9, a2);
}
