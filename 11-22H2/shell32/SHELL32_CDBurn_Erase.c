/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x18038A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800BD250 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800BD29C (--0CCDBurn@@AEAA@XZ.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x180265400 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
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
