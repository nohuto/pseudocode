/*
 * XREFs of ?TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CAJPEAUHKEY__@@PEBGKPEAXPEAK@Z @ 0x1801E19B0
 * Callers:
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801DFE04 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
        HKEY a1,
        const WCHAR *a2,
        DWORD a3,
        void *pvData,
        unsigned int *pcbData)
{
  unsigned __int32 ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ValueW = RegGetValueW(a1, 0LL, a2, a3, 0LL, pvData, pcbData);
  if ( ValueW == 2 || !ValueW )
    return 0LL;
  else
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x118,
             (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
             (const char *)ValueW);
}
