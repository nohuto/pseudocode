/*
 * XREFs of _LowDiskNotificationActivationCallback::Activate_::_1_::dtor$16 @ 0x1802800BA
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EF5A0 (--1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall LowDiskNotificationActivationCallback::Activate_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 464) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 464) &= ~0x20u;
    Microsoft::WRL::Wrappers::HStringReference::~HStringReference((Microsoft::WRL::Wrappers::HStringReference *)(a2 + 48));
  }
}
