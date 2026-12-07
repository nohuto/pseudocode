/*
 * XREFs of ??0CInputList@@QEAA@I@Z
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 * Callees:
 *     <none>
 */

CInputList *__fastcall CInputList::CInputList(CInputList *this, unsigned int a2)
{
  HLOCAL v4; // rax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_QWORD *)this + 1) = 0LL;
  v4 = LocalAlloc(0x40u, 700LL * a2);
  *((_QWORD *)this + 1) = v4;
  if ( v4 )
  {
    *(_DWORD *)this = a2;
  }
  return this;
}
