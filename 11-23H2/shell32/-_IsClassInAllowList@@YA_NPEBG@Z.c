/*
 * XREFs of ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x18001E314
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18001D00C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _IsClassInAllowList(LPCWSTR lpValue)
{
  LSTATUS ValueW; // eax
  int v2; // ecx

  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BrokerExtensions",
             lpValue,
             0xFFFFu,
             0LL,
             0LL,
             0LL);
  v2 = -2147024896;
  if ( ValueW <= 0 )
    v2 = ValueW;
  return v2 >= 0;
}
