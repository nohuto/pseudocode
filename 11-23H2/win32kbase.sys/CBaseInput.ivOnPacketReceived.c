/*
 * XREFs of ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 */

bool __fastcall CBaseInput::ivOnPacketReceived(
        const void *a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        unsigned __int64 *Object)
{
  int v5; // ebp
  __int64 v7; // r15
  char v8; // bl
  __int64 v9; // rcx
  bool v10; // di
  __int64 v11; // rcx

  v5 = (int)a1;
  v7 = a3;
  RIMLockExclusive(Object + 13);
  v8 = IsRimObjectUnregistered((__int64)Object);
  CInpPushLock::UnLockExclusive((CInpPushLock *)(Object + 13));
  v10 = 0;
  if ( !v8 )
  {
    v11 = *(_QWORD *)(SGDGetUserSessionState(v9) + 48LL * v5 + 3304);
    if ( v11 )
    {
      v10 = ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64 *))*(&off_1C02395C0 + v7))(v11, a4, Object) != 2;
    }
  }
  ObfDereferenceObject(Object);
  return v10;
}
