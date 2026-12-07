/*
 * XREFs of SHELL32_CDBurn_Erase
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z
 *     ?Release@CCDBurn@@UEAAKXZ
 */

__int64 __fastcall SHELL32_CDBurn_Erase(unsigned int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rax
  CCDBurn *v4; // rdi
  unsigned int v5; // ebx

  v2 = (CCDBurn *)operator new(0x420uLL);
  if ( v2 && (v3 = CCDBurn::CCDBurn(v2), (v4 = v3) != 0LL) )
  {
    v5 = CCDBurn::_EraseSpecificDrive(v3, a1);
    CCDBurn::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
