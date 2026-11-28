/*
 * XREFs of ??1CAssocApplicationElement@@UEAA@XZ @ 0x180066A9C
 * Callers:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180066A60 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocApplicationElement::~CAssocApplicationElement(CAssocApplicationElement *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  CoTaskMemFree(v3);
  CAssocShellElement::~CAssocShellElement(this);
}
