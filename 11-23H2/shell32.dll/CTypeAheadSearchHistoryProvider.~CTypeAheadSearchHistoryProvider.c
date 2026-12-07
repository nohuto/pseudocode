/*
 * XREFs of ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ
 * Callers:
 *     ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(LPVOID *this)
{
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  *((_DWORD *)this + 5) = -1073741823;
}
