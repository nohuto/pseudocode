/*
 * XREFs of ?Initialize@CIVChannel@@QEAAXXZ
 * Callers:
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 *     ?PostInitialize@CKeyboardSensor@@EEAAJXZ
 *     ?PostInitialize@CMouseSensor@@EEAAJXZ
 *     IVWorkerThread
 * Callees:
 *     ?ivrIVRegisterChildLifetimeNotifications@@YAJPEAU_ETHREAD@@0P6AJPEAX@ZKPEAPEAX@Z
 *     ?Receive@CIVChannel@@AEAAJXZ
 *     ?Reconnect@CIVChannel@@AEAAJXZ
 *     isChildPartition
 *     isRootPartition
 */

void __fastcall CIVChannel::Initialize(CIVChannel *this)
{
  __int64 v2; // rcx
  int (*v3)(void *); // r8
  int v4; // eax
  int (*v5)(void *); // r8

  if ( !isRootPartition((__int64)this) )
  {
    if ( !isChildPartition(v2) )
    {
      goto LABEL_5;
    }
    if ( ivrIVRegisterChildLifetimeNotifications(gpIVThread, KeGetCurrentThread(), v5, *((_DWORD *)this + 2)) < 0 )
    {
      goto LABEL_11;
    }
    if ( *((_BYTE *)this + 44) )
    {
      v4 = CIVChannel::Reconnect(this);
    }
    else
    {
      v4 = CIVChannel::Receive(this);
    }
LABEL_4:
    if ( v4 >= 0 )
    {
      goto LABEL_5;
    }
LABEL_11:
    KeBugCheck(0x164u);
  }
  if ( !*((_BYTE *)this + 44) )
  {
    v4 = ivrIVRegisterChildLifetimeNotifications(gpIVThread, 0LL, v3, *((_DWORD *)this + 2));
    goto LABEL_4;
  }
LABEL_5:
  *((_BYTE *)this + 44) = 1;
}
