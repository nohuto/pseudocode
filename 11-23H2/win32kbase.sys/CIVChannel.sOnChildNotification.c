/*
 * XREFs of ?sOnChildNotification@CIVChannel@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Reconnect@CIVChannel@@AEAAJXZ
 *     _guard_dispatch_icall_nop
 *     isRootPartition
 */

__int64 __fastcall CIVChannel::sOnChildNotification(_DWORD *a1)
{
  CIVChannel *v2; // rbx
  unsigned int v3; // esi
  int v4; // eax
  __int64 v5; // rdx

  v2 = (CIVChannel *)qword_1C028F5E8[a1[4]];
  v3 = 0;
  if ( isRootPartition((__int64)a1) )
  {
    v4 = a1[2];
    v5 = (unsigned int)a1[3];
    if ( v4 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 10);
      (*((void (__fastcall **)(_QWORD, __int64))v2 + 2))(*(_QWORD *)v2, v5);
    }
    else if ( v4 == 3 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 10);
    }
  }
  else if ( a1[2] == 2 )
  {
    return (unsigned int)CIVChannel::Reconnect(v2);
  }
  return v3;
}
