/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x18025AE10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x18025C1A4 (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

CThreadRefHost *__fastcall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
