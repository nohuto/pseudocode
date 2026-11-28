/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x18025ADA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x18025C134 (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

CThreadRefHost *__fastcall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
