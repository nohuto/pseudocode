/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800FE8C8
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800FF0D0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800FE550 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  HRESULT v4; // ebx
  char v5; // r13
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  bool v9; // r12
  char *v10; // r15
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  wchar_t *v13; // r14
  BOOL v14; // esi
  CControlPanelTasks *v15; // rcx
  struct INamedPropertyStore *v16; // rcx
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  struct INamedPropertyStore *v20; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+60h] [rbp-10h] BYREF
  int v23; // [rsp+64h] [rbp-Ch] BYREF

  v4 = 0;
  v5 = 0;
  while ( !v5 )
  {
    v6 = 0;
    v7 = 0;
    v22 = 0;
    while ( v6 != 1 )
    {
      if ( v6 == 15 )
        goto LABEL_9;
      v8 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v22);
      v7 = v8;
      if ( v8 < 0 )
        return (unsigned int)v4;
      if ( v8 )
      {
LABEL_9:
        if ( v7 )
          return (unsigned int)v4;
        break;
      }
      v6 = v22;
    }
    v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v4 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v23) < 0 || v23 != 15 )
      {
        v4 = -2147467259;
        goto LABEL_30;
      }
      v5 = 1;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v9 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
      v4 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v4 )
      {
        v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v10 = (char *)lpString1;
        v11 = -1LL;
        do
          ++v11;
        while ( lpString1[v11] );
        v12 = v11 + 1;
        if ( v11 + 1 < v11 || !is_mul_ok(v12, 2uLL) )
          return (unsigned int)-2147024362;
        v13 = (wchar_t *)CoTaskMemAlloc(2 * v12);
        if ( !v13 )
          return (unsigned int)-2147024882;
        StringCchCopyNExW(v13, v11 + 1, v10, v11, 0LL, 0LL, 0x300u);
        v14 = 0;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"invert",
                0LL)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
        {
          v14 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v20 = 0LL;
        if ( !v9 || (v4 = CControlPanelTasks::_LoadTaskConditionParams(v15, a2, &v20), v4 >= 0) )
        {
          v4 = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, BOOL, struct INamedPropertyStore *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   v13,
                   v14,
                   v20);
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     ppv,
                     &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v16 = v20;
          v20 = 0LL;
          if ( v16 )
            ((void (__fastcall *)(struct INamedPropertyStore *))v16->lpVtbl->Release)(v16);
        }
        CoTaskMemFree(v13);
      }
LABEL_30:
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
  }
  return (unsigned int)v4;
}
