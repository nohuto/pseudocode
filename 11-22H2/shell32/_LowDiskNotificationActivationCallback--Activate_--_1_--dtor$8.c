/*
 * XREFs of _LowDiskNotificationActivationCallback::Activate_::_1_::dtor$8 @ 0x1802C6437
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800E4060 (--1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall LowDiskNotificationActivationCallback::Activate_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~4u;
    Microsoft::WRL::Wrappers::HStringReference::~HStringReference((Microsoft::WRL::Wrappers::HStringReference *)(a2 + 112));
  }
}
