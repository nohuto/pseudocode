/*
 * XREFs of ?_IsKeyAvailable@VirtualDesktopRegistryHelpers@@AEAA_N_N@Z
 * Callers:
 *     ?AddKey@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG@Z
 *     ?EnumKeys@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z
 *     ?RemoveKey@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG@Z
 *     ?RemoveValue@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1@Z
 *     ?WriteData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEBX_K@Z
 * Callees:
 *     <none>
 */

char __fastcall VirtualDesktopRegistryHelpers::_IsKeyAvailable(VirtualDesktopRegistryHelpers *this, char a2)
{
  if ( a2 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      return 1;
    }
  }
  else if ( *((_QWORD *)this + 2) )
  {
    return 1;
  }
  return 0;
}
