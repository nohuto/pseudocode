/*
 * XREFs of ??1RegDeleteStack@@QEAA@XZ
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z
 * Callees:
 *     ??_ERegDeleteStackFrame@@QEAAPEAXI@Z
 */

void __fastcall RegDeleteStack::~RegDeleteStack(RegDeleteStackFrame **this)
{
  RegDeleteStackFrame *v1; // rcx

  if ( *this )
  {
    *((_QWORD *)*this + 1) = 0LL;
    *(_QWORD *)*this = 0LL;
    v1 = *this;
    if ( v1 )
    {
      RegDeleteStackFrame::`vector deleting destructor'(v1);
    }
  }
}
