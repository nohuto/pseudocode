/*
 * XREFs of ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x18000EE60
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x1800295A8 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     <none>
 */

struct CPenProcess *__fastcall CServiceModule::FindPenProcess(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        int a3)
{
  __int64 i; // rax
  __int64 v5; // r9
  __int64 v6; // r8

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 99); i = (unsigned int)(i + 1) )
  {
    v5 = *((_QWORD *)this + 48);
    v6 = *(_QWORD *)(v5 + 8 * i);
    if ( v6 && *(_DWORD *)(v6 + 48) == a3 && *(const struct CPenProcessInfo **)(v6 + 16) == a2 )
      return *(struct CPenProcess **)(v5 + 8 * i);
  }
  return 0LL;
}
