/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x1801F9960
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801FAD5C (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CThreadRefHost *__fastcall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
