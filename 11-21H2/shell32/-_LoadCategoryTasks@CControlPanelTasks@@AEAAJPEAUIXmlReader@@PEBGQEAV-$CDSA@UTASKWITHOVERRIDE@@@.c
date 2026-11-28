/*
 * XREFs of ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800FE404
 * Callers:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800FC494 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800FDF44 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800FECC0 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadCategoryTasks(
        __int64 a1,
        struct IXmlReader *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  signed int Element; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdi
  HDSA v10; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h] BYREF

  Element = 0;
  while ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) != 2 )
    {
      if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v13) >= 0 && v13 == 15 )
        CompareStringOrdinal(lpString1, -1, a3, -1, 1);
      return (unsigned int)Element;
    }
    if ( !*a4 )
    {
      v9 = 0LL;
      while ( Element >= 0 )
      {
        v10 = DSA_Create(40, 8);
        a4[v9++] = v10;
        v8 = (unsigned int)-(v10 != 0LL);
        Element = v10 == 0LL ? 0x8007000E : 0;
        if ( v9 >= 12 )
          goto LABEL_8;
      }
      return (unsigned int)Element;
    }
LABEL_8:
    if ( Element >= 0 )
    {
      CControlPanelTasks::_AddTaskIdsToCategoryDSA(v8, a2, a4);
      Element = CPL_MoveToNextElement(a2, 0LL);
      if ( Element >= 0 )
        continue;
    }
    return (unsigned int)Element;
  }
  return (unsigned int)Element;
}
