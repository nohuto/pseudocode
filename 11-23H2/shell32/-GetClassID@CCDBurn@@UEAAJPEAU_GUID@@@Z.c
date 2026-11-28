/*
 * XREFs of ?GetClassID@CCDBurn@@UEAAJPEAU_GUID@@@Z @ 0x1800E4170
 * Callers:
 *     ?GetClassID@CCDBurn@@WBI@EAAJPEAU_GUID@@@Z @ 0x180169E80 (-GetClassID@CCDBurn@@WBI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::GetClassID(CCDBurn *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_CDBurn;
  return result;
}
