/*
 * XREFs of ?PacketCallback@CIVChannel@@AEAAJPEAU_IVSRContext@@@Z
 * Callers:
 *     ?sPacketCallback@CIVChannel@@CAJPEAU_IVSRContext@@@Z
 * Callees:
 *     ?Receive@CIVChannel@@AEAAJXZ
 *     _guard_dispatch_icall_nop
 *     isChildPartition
 *     memmove
 *     Win32AllocPoolZInit
 */

__int64 __fastcall CIVChannel::PacketCallback(CIVChannel *this, struct _IVSRContext *a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r12d
  const void *v6; // rbp
  SIZE_T v7; // r15
  PVOID v8; // rax
  PVOID v9; // rsi

  if ( !isChildPartition((__int64)this) )
  {
    KeBugCheck(0x164u);
  }
  v4 = *((_DWORD *)a2 + 40);
  v5 = *((_DWORD *)a2 + 44);
  v6 = (const void *)*((_QWORD *)a2 + 13);
  if ( !v4 )
  {
    v7 = *((_QWORD *)a2 + 14);
    v8 = Win32AllocPoolZInit(v7, 0x6E705649u);
    v9 = v8;
    if ( !v8 )
    {
      return CIVChannel::Receive(this);
    }
    memmove(v8, v6, v7);
    v6 = v9;
  }
  if ( !(*((unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, const void *, _QWORD))this + 3))(
          *(_QWORD *)this,
          v5,
          v4,
          v6,
          *((_QWORD *)a2 + 19)) )
  {
    return 0LL;
  }
  return CIVChannel::Receive(this);
}
