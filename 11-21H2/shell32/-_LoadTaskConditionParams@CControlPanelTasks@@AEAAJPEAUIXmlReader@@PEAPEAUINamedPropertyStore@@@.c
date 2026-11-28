/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800FE550
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800FE8C8 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x1800E64C4 (--$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  __int64 (__fastcall ***v3)(void *, GUID *, struct INamedPropertyStore **); // rcx
  char v5; // r12
  unsigned int v6; // r13d
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  HRESULT v10; // ebx
  char *v11; // r15
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r14
  wchar_t *v14; // rax
  wchar_t *v15; // rsi
  void *v16; // rcx
  _QWORD v19[3]; // [rsp+48h] [rbp-38h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-18h] BYREF
  int v22; // [rsp+70h] [rbp-10h] BYREF
  int v23; // [rsp+74h] [rbp-Ch] BYREF

  v3 = 0LL;
  ppv = 0LL;
  v5 = 0;
  v6 = -2147467259;
  while ( !v5 )
  {
    v7 = 0;
    v8 = 0;
    v22 = 0;
    while ( v7 != 1 )
    {
      if ( v7 == 15 )
        goto LABEL_9;
      v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v22);
      v8 = v9;
      if ( v9 < 0 )
        goto LABEL_35;
      if ( v9 )
      {
LABEL_9:
        if ( v8 )
          goto LABEL_35;
        break;
      }
      v7 = v22;
    }
    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) < 0 )
      goto LABEL_35;
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) != 2 )
        goto LABEL_28;
      v10 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"name",
              0LL);
      if ( v10 )
        goto LABEL_27;
      if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) < 0 )
        goto LABEL_35;
      v11 = (char *)lpString1;
      v12 = -1LL;
      do
        ++v12;
      while ( lpString1[v12] );
      v13 = v12 + 1;
      if ( v12 + 1 < v12 )
        goto LABEL_35;
      if ( !is_mul_ok(v13, 2uLL) )
        goto LABEL_35;
      v14 = (wchar_t *)CoTaskMemAlloc(2 * v13);
      v15 = v14;
      if ( !v14 )
        goto LABEL_35;
      StringCchCopyNExW(v14, v12 + 1, v11, v12, 0LL, 0LL, 0x300u);
      v10 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"value",
              0LL);
      if ( !v10 )
      {
        v10 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL);
        if ( v10 >= 0 )
        {
          v16 = ppv;
          if ( ppv )
            goto LABEL_25;
          v10 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
          if ( v10 >= 0 )
          {
            v16 = ppv;
LABEL_25:
            v19[2] = 0LL;
            v19[0] = 31LL;
            v19[1] = lpString1;
            v10 = (*(__int64 (__fastcall **)(void *, wchar_t *, _QWORD *))(*(_QWORD *)v16 + 32LL))(v16, v15, v19);
          }
        }
      }
      CoTaskMemFree(v15);
      goto LABEL_27;
    }
    if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v23) >= 0 && v23 == 15 )
    {
      v5 = 1;
      goto LABEL_28;
    }
    v10 = -2147467259;
LABEL_27:
    if ( v10 < 0 )
      goto LABEL_35;
LABEL_28:
    v3 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
  }
  if ( v3 )
  {
    v6 = (**v3)(v3, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
    goto LABEL_34;
  }
LABEL_35:
  *a3 = 0LL;
LABEL_34:
  SafeRelease<INamedPropertyStore>((__int64 *)&ppv);
  return v6;
}
