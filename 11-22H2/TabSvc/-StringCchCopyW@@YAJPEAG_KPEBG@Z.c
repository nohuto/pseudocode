/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C78C
 * Callers:
 *     ?StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z @ 0x18000E930 (-StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18000ED70 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180016EFC (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18001CCB8 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z @ 0x18001DAD0 (-_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180021080 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180021BCC (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18001C840 (StringCopyWorkerW.c)
 */

HRESULT __fastcall StringCchCopyW(unsigned __int16 *a1, size_t a2, size_t *a3)
{
  HRESULT result; // eax
  size_t v4; // [rsp+20h] [rbp-18h]

  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW(a1, a2, a3, (STRSAFE_PCNZWCH)a3, v4);
  result = -2147024809;
  if ( a2 )
    *a1 = 0;
  return result;
}
