/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x180543F84
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x180541D9C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1803B166C (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1803B1AA8 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x180541D00 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1805422B4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180544CC0 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  signed int Element; // ebx
  struct IXmlReader *v3; // rdi
  int v4; // eax
  bool v5; // sf
  struct IXmlReader *v6; // rbx
  int v7; // ecx
  int v8; // eax
  CControlPanelTasks *v9; // rcx
  struct IXmlReader *v10; // r14
  _QWORD *v11; // rsi
  __int64 v12; // rcx
  int v13; // edi
  BOOL v14; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  struct IXmlReader *v17; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+40h] [rbp-10h] BYREF

  Element = CPL_LoadXMLFromResource(g_hinst, 0x14u, &v17);
  if ( Element >= 0 )
  {
    v3 = v17;
    Element = 0;
    v4 = 0;
    v18 = 0;
    do
    {
      if ( v4 == 1 )
        goto LABEL_8;
      if ( v4 == 15 )
        break;
      Element = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v3->lpVtbl->Read)(v3, &v18);
      if ( Element < 0 )
        goto LABEL_13;
      v4 = v18;
    }
    while ( !Element );
    v5 = Element < 0;
    if ( !Element )
    {
LABEL_8:
      Element = -2147467259;
      if ( v4 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v3->lpVtbl->GetLocalName)(v3, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"categories", -1, lpString2, -1, 1) == 2 )
      {
        goto LABEL_13;
      }
      v5 = 1;
    }
    if ( v5 )
    {
LABEL_32:
      ((void (__fastcall *)(struct IXmlReader *))v17->lpVtbl->Release)(v17);
      return (unsigned int)Element;
    }
LABEL_13:
    v6 = v17;
    v7 = 0;
    v8 = 0;
    v18 = 0;
    do
    {
      if ( v8 == 1 )
        goto LABEL_20;
      if ( v8 == 15 )
        break;
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v6->lpVtbl->Read)(v6, &v18);
      if ( v7 < 0 )
        goto LABEL_31;
      v8 = v18;
    }
    while ( !v7 );
    if ( !v7 && v8 == 1 )
    {
LABEL_20:
      if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v6->lpVtbl->GetLocalName)(v6, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"category", -1, lpString2, -1, 1) == 2 )
      {
        v10 = v17;
        v11 = (_QWORD *)((char *)this + 8);
        Element = 0;
        while ( !CControlPanelTasks::_ReachedCategoryOrEndElement(v9, v10, L"categories") )
        {
          if ( !*v11 )
          {
            v13 = 0;
            while ( Element >= 0 )
            {
              v14 = CDSA_Base<TASKWITHOVERRIDE>::Create((HDSA *)&v11[v13++]);
              Element = !v14 ? 0x8007000E : 0;
              if ( v13 >= 12 )
                goto LABEL_28;
            }
            goto LABEL_32;
          }
LABEL_28:
          if ( Element >= 0 )
          {
            CControlPanelTasks::_AddTaskIdsToCategoryDSA(v12, v10, (__int64)v11);
            Element = CPL_MoveToNextElement(v10, 0LL);
            if ( Element >= 0 )
              continue;
          }
          goto LABEL_32;
        }
        goto LABEL_32;
      }
    }
LABEL_31:
    Element = -2147467259;
    goto LABEL_32;
  }
  return (unsigned int)Element;
}
