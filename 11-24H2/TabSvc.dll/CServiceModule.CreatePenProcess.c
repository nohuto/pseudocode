/*
 * XREFs of ?CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPenProcess@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

struct CPenProcess *__fastcall CServiceModule::CreatePenProcess(CServiceModule *this)
{
  CPenProcess *v1; // rcx
  struct CPenProcess *result; // rax

  v1 = (CPenProcess *)operator new(0x490uLL, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( v1 )
  {
    return CPenProcess::CPenProcess(v1);
  }
  return result;
}
