/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800FC494
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800FC0C8 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800FC694 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800FE404 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int CategoryTasks; // ebx
  struct IXmlReader *v3; // rdi
  int v4; // eax
  bool v5; // sf
  struct IXmlReader *v6; // rbx
  int v7; // ecx
  int v8; // eax
  __int64 v10; // rcx
  struct IXmlReader *v11; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF

  CategoryTasks = CPL_LoadXMLFromResource(g_hinst, 0x14u, &v11);
  if ( CategoryTasks >= 0 )
  {
    v3 = v11;
    CategoryTasks = 0;
    v4 = 0;
    v13 = 0;
    do
    {
      if ( v4 == 1 )
        goto LABEL_6;
      if ( v4 == 15 )
        break;
      CategoryTasks = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v3->lpVtbl->Read)(v3, &v13);
      if ( CategoryTasks < 0 )
        goto LABEL_11;
      v4 = v13;
    }
    while ( !CategoryTasks );
    v5 = CategoryTasks < 0;
    if ( !CategoryTasks )
    {
LABEL_6:
      CategoryTasks = -2147467259;
      if ( v4 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v3->lpVtbl->GetLocalName)(v3, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"categories", -1, lpString2, -1, 1) == 2 )
      {
        goto LABEL_11;
      }
      v5 = 1;
    }
    if ( v5 )
    {
LABEL_17:
      ((void (__fastcall *)(struct IXmlReader *))v11->lpVtbl->Release)(v11);
      return (unsigned int)CategoryTasks;
    }
LABEL_11:
    v6 = v11;
    v7 = 0;
    v8 = 0;
    v13 = 0;
    do
    {
      if ( v8 == 1 )
        goto LABEL_25;
      if ( v8 == 15 )
        break;
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v6->lpVtbl->Read)(v6, &v13);
      if ( v7 < 0 )
        goto LABEL_16;
      v8 = v13;
    }
    while ( !v7 );
    if ( v7 || v8 != 1 )
    {
LABEL_16:
      CategoryTasks = -2147467259;
      goto LABEL_17;
    }
LABEL_25:
    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v6->lpVtbl->GetLocalName)(v6, &lpString2, 0LL) < 0
      || CompareStringOrdinal(L"category", -1, lpString2, -1, 1) != 2 )
    {
      goto LABEL_16;
    }
    CategoryTasks = CControlPanelTasks::_LoadCategoryTasks(v10, v11, L"categories", (char *)this + 8);
    goto LABEL_17;
  }
  return (unsigned int)CategoryTasks;
}
