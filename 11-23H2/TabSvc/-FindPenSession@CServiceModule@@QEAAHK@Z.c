/*
 * XREFs of ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180003670
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180003470 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800035F0 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::FindPenSession(CServiceModule *this, int a2)
{
  unsigned int v2; // r10d
  __int64 result; // rax
  __int64 v4; // r8

  v2 = *((_DWORD *)this + 71);
  result = 0LL;
  if ( !v2 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * result);
    if ( v4 )
    {
      if ( *(_DWORD *)(v4 + 4) == a2 )
        break;
    }
    result = (unsigned int)(result + 1);
    if ( (unsigned int)result >= v2 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
