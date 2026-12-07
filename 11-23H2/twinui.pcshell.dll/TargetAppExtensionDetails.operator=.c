/*
 * XREFs of ??4TargetAppExtensionDetails@@QEAAAEAU0@$$QEAU0@@Z
 * Callers:
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall TargetAppExtensionDetails::operator=(__int64 a1, __int64 a2)
{
  std::wstring::operator=((_OWORD *)a1, a2);
  std::wstring::operator=((_OWORD *)(a1 + 32), a2 + 32);
  std::wstring::operator=((_OWORD *)(a1 + 64), a2 + 64);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  std::wstring::operator=((_OWORD *)(a1 + 104), a2 + 104);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 140);
  std::wstring::operator=((_OWORD *)(a1 + 144), a2 + 144);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(a2 + 176);
  *(_DWORD *)(a1 + 180) = *(_DWORD *)(a2 + 180);
  return a1;
}
