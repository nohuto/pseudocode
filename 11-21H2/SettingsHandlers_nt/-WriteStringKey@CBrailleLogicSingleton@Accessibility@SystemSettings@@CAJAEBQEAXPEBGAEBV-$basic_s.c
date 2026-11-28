/*
 * XREFs of ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004A37C
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180031ACC (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
        HUSKEY *a1,
        const WCHAR *a2,
        _DWORD *a3)
{
  DWORD cbData; // eax
  LSTATUS result; // eax

  cbData = 2 * a3[4] + 2;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(_DWORD **)a3;
  result = SHRegWriteUSValueW(*a1, a2, 1u, a3, cbData, 2u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
