/*
 * XREFs of ??_GLightDismissElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
LightDismissElement *__fastcall LightDismissElement::`scalar deleting destructor'(LightDismissElement *this, char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 29);
  if ( v4 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 57) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
