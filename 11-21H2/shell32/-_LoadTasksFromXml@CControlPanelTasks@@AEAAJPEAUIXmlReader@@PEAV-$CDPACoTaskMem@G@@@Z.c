/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800FE030
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800FAEE0 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800FF0D0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     DPA_Search @ 0x180101DEC (DPA_Search.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(CControlPanelTasks *this, struct IXmlReader *a2, HDPA *a3)
{
  int v3; // ebx
  int v5; // eax
  bool v8; // sf
  int v9; // eax
  int v10; // eax
  bool v11; // sf
  const WCHAR *v12; // r8
  int v13; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-20h] BYREF
  LPCWCH v18; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  v5 = 0;
  v19 = 0;
  do
  {
    if ( v5 == 1 )
      goto LABEL_5;
    if ( v5 == 15 )
      break;
    v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v19);
    if ( v3 < 0 )
      goto LABEL_10;
    v5 = v19;
  }
  while ( !v3 );
  v8 = v3 < 0;
  if ( v3 )
  {
LABEL_9:
    if ( v8 )
      return (unsigned int)v3;
    goto LABEL_10;
  }
LABEL_5:
  v3 = -2147467259;
  if ( v5 != 1
    || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) < 0
    || CompareStringOrdinal(L"applications", -1, lpString2, -1, 1) != 2 )
  {
    v8 = 1;
    goto LABEL_9;
  }
LABEL_10:
  v3 = 0;
  v9 = 0;
  v19 = 0;
  do
  {
    if ( v9 == 1 )
      goto LABEL_14;
    if ( v9 == 15 )
      break;
    v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v19);
    if ( v3 < 0 )
      return 1;
    v9 = v19;
  }
  while ( !v3 );
  if ( !v3 )
  {
LABEL_14:
    v3 = -2147467259;
    if ( v9 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
      && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
    {
      goto LABEL_31;
    }
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_30:
        if ( v3 )
          return (unsigned int)v3;
LABEL_31:
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToFirstAttribute)(a2)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0
          && lpString1
          && CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) >= 0
          && lpString2
          && DPA_Search(*a3, 0LL, 0, CTaskXmlFile::FindApplet, (LPARAM)lpString2, 0) != -1 )
        {
          CControlPanelTasks::_LoadAppletTasksFromXml(this, a2, lpString2);
        }
        v3 = 0;
        v13 = 0;
        v19 = 0;
        do
        {
          if ( v13 == 1 )
            goto LABEL_45;
          if ( v13 == 15 )
            break;
          v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v19);
          if ( v3 < 0 )
            return 1;
          v13 = v19;
        }
        while ( !v3 );
        v11 = v3 < 0;
        if ( v3 )
          break;
LABEL_45:
        v3 = -2147467259;
        if ( v13 != 1
          || ((int (__fastcall *)(struct IXmlReader *, const WCHAR **, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v17, 0LL) < 0 )
        {
          goto LABEL_28;
        }
        v12 = v17;
LABEL_27:
        if ( CompareStringOrdinal(L"application", -1, v12, -1, 1) != 2 )
          goto LABEL_28;
        v3 = 0;
      }
LABEL_29:
      while ( 2 )
      {
        if ( v11 )
        {
          v3 = 0;
          v10 = 0;
          v19 = 0;
          while ( v10 != 1 )
          {
            if ( v10 != 15 )
            {
              v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v19);
              if ( v3 < 0 )
              {
                v3 = 1;
                goto LABEL_30;
              }
              v10 = v19;
              if ( !v3 )
                continue;
            }
            v11 = v3 < 0;
            if ( v3 )
              goto LABEL_29;
            break;
          }
          v3 = -2147467259;
          if ( v10 == 1
            && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v18, 0LL) >= 0 )
          {
            v12 = v18;
            goto LABEL_27;
          }
LABEL_28:
          v11 = 1;
          continue;
        }
        break;
      }
    }
  }
  return (unsigned int)v3;
}
