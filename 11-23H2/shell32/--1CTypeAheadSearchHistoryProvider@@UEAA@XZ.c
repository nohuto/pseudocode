/*
 * XREFs of ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ @ 0x180633D68
 * Callers:
 *     ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z @ 0x180633DC0 (--_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z.c)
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
