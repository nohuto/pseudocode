/*
 * XREFs of ExpWnfGenerateStateName
 * Callers:
 *     NtCreateWnfStateName
 * Callees:
 *     ExpWnfAllocateNextPersistentNameSequence
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall ExpWnfGenerateStateName(unsigned __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  char v5; // di
  int v7; // ebx
  volatile signed __int64 *ServerSiloGlobals; // rax
  _EJOB *v9; // r10
  signed __int64 v10; // rdx
  bool v11; // zf
  unsigned __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rax
  unsigned __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v15[0] = 0LL;
  v4 = a4;
  v5 = a3;
  v7 = a2;
  if ( (unsigned int)(a3 - 4) <= 1 )
  {
    v14 = PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
    ServerSiloGlobals = (volatile signed __int64 *)PsGetServerSiloGlobals(v14);
  }
  else
  {
    PsGetCurrentServerSilo();
    ServerSiloGlobals = (volatile signed __int64 *)PsGetCurrentServerSiloGlobals();
  }
  if ( (unsigned int)(v7 - 2) > 1 )
  {
    result = ExpWnfAllocateNextPersistentNameSequence(v9, v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = v15[0];
  }
  else
  {
    do
    {
      v10 = _InterlockedExchangeAdd64(ServerSiloGlobals + 120, 1uLL);
      v11 = v10 == -1;
      v12 = v10 + 1;
      v15[0] = v12;
    }
    while ( v11 );
  }
  if ( (v12 & 0xFFE0000000000000uLL) != 0 )
  {
    return 3221225473LL;
  }
  *a1 = (16 * ((v12 << 7) | v7 & 3)) | (v4 != 0 ? 0x400 : 0) | ((v5 & 0xF) << 6) & 0x7FEu | 1;
  return 0LL;
}
