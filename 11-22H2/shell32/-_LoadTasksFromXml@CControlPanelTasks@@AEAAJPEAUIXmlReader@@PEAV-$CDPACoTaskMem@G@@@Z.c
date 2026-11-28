/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180545084
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180543714 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180543B8C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     DPA_Search @ 0x18068BE64 (DPA_Search.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(HDSA *this, struct IXmlReader *a2, HDPA *a3)
{
  int v3; // ebx
  int v5; // eax
  bool v8; // sf
  int v9; // eax
  int v10; // eax
  bool v11; // sf
  int v12; // eax
  LPCWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH v16; // [rsp+48h] [rbp-28h] BYREF
  LPCWCH v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF

  v3 = 0;
  v5 = 0;
  v18 = 0;
  while ( v5 != 1 )
  {
    if ( v5 != 15 )
    {
      v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v18);
      if ( v3 < 0 )
        goto LABEL_12;
      v5 = v18;
      if ( !v3 )
        continue;
    }
    v8 = v3 < 0;
    if ( v3 )
      goto LABEL_11;
    break;
  }
  v3 = -2147467259;
  if ( v5 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"applications", -1, lpString2, -1, 1) == 2 )
  {
    goto LABEL_12;
  }
  v8 = 1;
LABEL_11:
  if ( v8 )
    return (unsigned int)v3;
LABEL_12:
  v3 = 0;
  v9 = 0;
  v18 = 0;
  do
  {
    if ( v9 == 1 )
      goto LABEL_18;
    if ( v9 == 15 )
      break;
    v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v18);
    if ( v3 < 0 )
      return 1;
    v9 = v18;
  }
  while ( !v3 );
  if ( !v3 )
  {
LABEL_18:
    v3 = -2147467259;
    if ( v9 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) >= 0
      && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
    {
      goto LABEL_21;
    }
    while ( 1 )
    {
LABEL_53:
      if ( v3 )
        return (unsigned int)v3;
      while ( 1 )
      {
LABEL_21:
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToFirstAttribute)(a2)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0
          && lpString1
          && CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString2, 0LL) >= 0
          && lpString2
          && DPA_Search(*a3, 0LL, 0, (PFNDACOMPARE)CTaskXmlFile::FindApplet, (LPARAM)lpString2, 0) != -1 )
        {
          CControlPanelTasks::_LoadAppletTasksFromXml(this, a2, lpString2);
        }
        v3 = 0;
        v10 = 0;
        v18 = 0;
        do
        {
          if ( v10 == 1 )
            goto LABEL_35;
          if ( v10 == 15 )
            break;
          v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v18);
          if ( v3 < 0 )
            return 1;
          v10 = v18;
        }
        while ( !v3 );
        v11 = v3 < 0;
        if ( v3 )
          break;
LABEL_35:
        v3 = -2147467259;
        if ( v10 != 1
          || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v16, 0LL) < 0
          || CompareStringOrdinal(L"application", -1, v16, -1, 1) != 2 )
        {
          goto LABEL_48;
        }
      }
      while ( 1 )
      {
LABEL_49:
        if ( !v11 )
          goto LABEL_53;
        v3 = 0;
        v12 = 0;
        v18 = 0;
        while ( v12 != 1 )
        {
          if ( v12 != 15 )
          {
            v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v18);
            if ( v3 < 0 )
            {
              v3 = 1;
              goto LABEL_53;
            }
            v12 = v18;
            if ( !v3 )
              continue;
          }
          v11 = v3 < 0;
          if ( v3 )
            goto LABEL_49;
          break;
        }
        v3 = -2147467259;
        if ( v12 == 1
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v17, 0LL) >= 0
          && CompareStringOrdinal(L"application", -1, v17, -1, 1) == 2 )
        {
          break;
        }
LABEL_48:
        v11 = 1;
      }
      v3 = 0;
    }
  }
  return (unsigned int)v3;
}
