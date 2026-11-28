/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x18038A0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18006EBC0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18006EC0C (--0CCDBurn@@AEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1802653B0 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rax
  unsigned int v4; // r8d
  CCDBurn *v5; // rdi
  unsigned int v6; // ebx

  v2 = (CCDBurn *)operator new(0x420uLL);
  if ( v2 && (v3 = CCDBurn::CCDBurn(v2), (v5 = v3) != 0LL) )
  {
    v6 = CCDBurn::_EraseSpecificDrive(v3, a1, v4);
    CCDBurn::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
