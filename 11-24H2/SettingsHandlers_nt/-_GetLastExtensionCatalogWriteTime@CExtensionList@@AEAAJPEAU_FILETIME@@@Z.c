/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180270520
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18026DC50 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180270AC4 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1802707C8 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, struct _FILETIME *a2)
{
  __int64 result; // rax
  struct _FILETIME v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  result = _GetRegKeyLastWriteTime(0xFFFFFFFF80000000uLL, L"Extensions\\ContractId", *((_QWORD *)this + 9), 0LL, &v4);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
