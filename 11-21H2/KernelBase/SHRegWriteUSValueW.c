/*
 * XREFs of SHRegWriteUSValueW @ 0x1800796D0
 * Callers:
 *     SHRegSetUSValueW @ 0x180112700 (SHRegSetUSValueW.c)
 * Callees:
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800710AC (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegWriteUSValueW(
        HUSKEY hUSKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  unsigned int v8; // r9d
  LSTATUS updated; // ebx
  HKEY *v13; // r14

  v8 = *((_DWORD *)hUSKey + 136);
  if ( !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (dwFlags & 0xA) == 0 && (v8 & 1) == 0 )
    return 87;
  if ( (dwFlags & 3) == 0 )
  {
    updated = 0;
LABEL_7:
    if ( (dwFlags & 0xC) != 0 )
    {
      v13 = (HKEY *)((char *)hUSKey + 16);
      updated = _PrivUpdateUSKeyComponent(
                  (HKEY *)hUSKey + 2,
                  (HKEY *)hUSKey + 3,
                  (unsigned __int16 *)hUSKey + 16,
                  *((_DWORD *)hUSKey + 136),
                  1);
      if ( !updated && ((dwFlags & 8) != 0 || RegGetValueW(*v13, 0LL, pwzValue, 0xFFFFu, 0LL, 0LL, 0LL)) )
        return RegSetValueExW(*v13, pwzValue, 0, dwType, (const BYTE *)pvData, cbData);
    }
    return updated;
  }
  updated = _PrivUpdateUSKeyComponent((HKEY *)hUSKey, (HKEY *)hUSKey + 1, (unsigned __int16 *)hUSKey + 16, v8, 1);
  if ( !updated )
  {
    if ( (dwFlags & 2) == 0 && !RegGetValueW(*(HKEY *)hUSKey, 0LL, pwzValue, 0xFFFFu, 0LL, 0LL, 0LL) )
      goto LABEL_7;
    updated = RegSetValueExW(*(HKEY *)hUSKey, pwzValue, 0, dwType, (const BYTE *)pvData, cbData);
    if ( !updated )
      goto LABEL_7;
  }
  return updated;
}
