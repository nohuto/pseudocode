/*
 * XREFs of ?GetKey@CTypeAheadSearchHistoryProvider@@UEAAJPEAPEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z
 */

int __fastcall CTypeAheadSearchHistoryProvider::GetKey(const unsigned __int16 **this, HKEY *a2)
{
  return CreateHistoryKeyForExplorer(this[3], this[4], 983103LL, a2);
}
