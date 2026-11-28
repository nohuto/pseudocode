/*
 * XREFs of SHRegWriteUSValueA @ 0x180147330
 * Callers:
 *     SHRegSetUSValueA @ 0x1801472A0 (SHRegSetUSValueA.c)
 * Callees:
 *     RegGetValueA @ 0x180057630 (RegGetValueA.c)
 *     RegSetValueExA @ 0x180068EF0 (RegSetValueExA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800778F4 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegWriteUSValueA(
        HUSKEY hUSKey,
        LPCSTR pszValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  unsigned int v8; // r9d
  LSTATUS updated; // ebx
  HKEY *v12; // r14

  v8 = *((_DWORD *)hUSKey + 136);
  if ( !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (dwFlags & 0xA) == 0 && (v8 & 1) == 0 )
    return 87;
  if ( (dwFlags & 3) == 0 )
  {
    updated = 0;
LABEL_14:
    if ( (dwFlags & 0xC) != 0 )
    {
      v12 = (HKEY *)((char *)hUSKey + 16);
      updated = _PrivUpdateUSKeyComponent(
                  (HKEY *)hUSKey + 2,
                  (HKEY *)hUSKey + 3,
                  (unsigned __int16 *)hUSKey + 16,
                  *((_DWORD *)hUSKey + 136),
                  1);
      if ( !updated && ((dwFlags & 8) != 0 || RegGetValueA(*v12, 0LL, pszValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
        return RegSetValueExA(*v12, pszValue, 0, dwType, (const BYTE *)pvData, cbData);
    }
    return updated;
  }
  updated = _PrivUpdateUSKeyComponent((HKEY *)hUSKey, (HKEY *)hUSKey + 1, (unsigned __int16 *)hUSKey + 16, v8, 1);
  if ( !updated && ((dwFlags & 2) != 0 || RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
    updated = RegSetValueExA(*(HKEY *)hUSKey, pszValue, 0, dwType, (const BYTE *)pvData, cbData);
  if ( !updated )
    goto LABEL_14;
  return updated;
}
