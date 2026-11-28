/*
 * XREFs of ??1RegDeleteStack@@QEAA@XZ @ 0x1400467DC
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x140046E9C (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??_ERegDeleteStackFrame@@QEAAPEAXI@Z @ 0x140046870 (--_ERegDeleteStackFrame@@QEAAPEAXI@Z.c)
 */

void __fastcall RegDeleteStack::~RegDeleteStack(RegDeleteStackFrame **this, unsigned int a2)
{
  RegDeleteStackFrame *v2; // rcx

  if ( *this )
  {
    *((_QWORD *)*this + 1) = 0LL;
    *(_QWORD *)*this = 0LL;
    v2 = *this;
    if ( v2 )
      RegDeleteStackFrame::`vector deleting destructor'(v2, a2);
  }
}
