/*
 * XREFs of ??1CByValueSingleConflictInterrupt@@UEAA@XZ
 * Callers:
 *     ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z
 * Callees:
 *     ??1CByValueOperationInterrupt@@UEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(
        CByValueSingleConflictInterrupt *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  CoTaskMemFree(v3);
  *((_DWORD *)this + 29) = -1073741823;
  CByValueOperationInterrupt::~CByValueOperationInterrupt(this);
}
