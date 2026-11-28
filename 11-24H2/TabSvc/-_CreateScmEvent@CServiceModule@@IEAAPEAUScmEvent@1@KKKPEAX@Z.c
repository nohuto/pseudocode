/*
 * XREFs of ?_CreateScmEvent@CServiceModule@@IEAAPEAUScmEvent@1@KKKPEAX@Z @ 0x1800281C4
 * Callers:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x18000FB40 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 * Callees:
 *     <none>
 */

struct CServiceModule::ScmEvent *__fastcall CServiceModule::_CreateScmEvent(
        CServiceModule *this,
        int a2,
        int a3,
        int a4,
        void *a5)
{
  struct CServiceModule::ScmEvent *result; // rax

  result = (struct CServiceModule::ScmEvent *)_aligned_malloc(0x30uLL, 0x10uLL);
  if ( result )
  {
    *((_QWORD *)result + 4) = a5;
    *((_DWORD *)result + 4) = a2;
    *((_DWORD *)result + 5) = a3;
    *((_DWORD *)result + 6) = a4;
  }
  return result;
}
