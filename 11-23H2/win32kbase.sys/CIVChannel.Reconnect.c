/*
 * XREFs of ?Reconnect@CIVChannel@@AEAAJXZ
 * Callers:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?sOnChildNotification@CIVChannel@@CAJPEAX@Z
 * Callees:
 *     ?Receive@CIVChannel@@AEAAJXZ
 *     _guard_dispatch_icall_nop
 *     UserSleep
 */

__int64 __fastcall CIVChannel::Reconnect(CIVChannel *this)
{
  int v2; // ebx

  v2 = 0;
  while ( !gpfnIVChildReInitialize || gpfnIVChildReInitialize(*((_DWORD *)this + 2)) < 0 )
  {
    UserSleep(1000);
    if ( (unsigned int)++v2 >= 0xA )
    {
      KeBugCheck(0x164u);
    }
  }
  return CIVChannel::Receive(this);
}
