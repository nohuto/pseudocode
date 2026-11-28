/*
 * XREFs of ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x180069D6C
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180069310 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18006959C (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     memcpy_s @ 0x18003A8E0 (memcpy_s.c)
 *     ?ocslen@@YAHPEBG@Z @ 0x180069DA4 (-ocslen@@YAHPEBG@Z.c)
 */

bool __fastcall ocscpy_s(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // eax
  const void *v4; // r8
  void *const v5; // r10

  v3 = ocslen(a3);
  return memcpy_s(v5, 0x414uLL, v4, 2LL * (v3 + 1)) == 0;
}
