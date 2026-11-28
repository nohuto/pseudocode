/*
 * XREFs of ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x1804BFC04
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800FAEE0 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?FindFile@CTaskXmlFile@@SAHPEBV1@0_J@Z @ 0x1804BFAE0 (-FindFile@CTaskXmlFile@@SAHPEBV1@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CTaskXmlFile>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, const WCHAR *a5)
{
  HDSA v5; // rax
  int v7; // edi
  unsigned int v8; // ebx
  const WCHAR *ItemPtr; // rax

  v5 = *a1;
  if ( !*a1 )
    return 0xFFFFFFFFLL;
  v7 = *(_DWORD *)v5;
  v8 = 1;
  if ( *(int *)v5 <= 1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*a1, v8);
    if ( !(unsigned int)CTaskXmlFile::FindFile(0LL, ItemPtr, a5) )
      break;
    if ( (int)++v8 >= v7 )
      return 0xFFFFFFFFLL;
  }
  return v8;
}
