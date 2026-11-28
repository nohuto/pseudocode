/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x180544DD4
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x180544ABC (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x18006612C (--$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1803B22C8 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180545688 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  unsigned int v5; // esi
  CControlPanelTasks *v6; // rcx
  HRESULT v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  void *v11; // rcx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-50h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-18h] BYREF

  ppv = 0LL;
  v5 = -2147467259;
  while ( 1 )
  {
    if ( (unsigned int)CPL_MoveToNextElement(a2, 0LL)
      || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) < 0 )
    {
      goto LABEL_21;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) == 2 )
    {
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v7 )
      {
        if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) < 0 )
          goto LABEL_21;
        v10 = -1LL;
        do
          ++v10;
        while ( lpString1[v10] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, lpString1, v10, bIgnoreCase, (char **)&pv) < 0 )
          goto LABEL_21;
        v7 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"value",
               0LL);
        if ( !v7 )
        {
          v7 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &lpString1,
                 0LL);
          if ( v7 >= 0 )
          {
            v11 = ppv;
            if ( ppv )
              goto LABEL_18;
            v7 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
            if ( v7 >= 0 )
            {
              v11 = ppv;
LABEL_18:
              v15[2] = 0LL;
              v15[0] = 31LL;
              v15[1] = lpString1;
              v7 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD *))(*(_QWORD *)v11 + 32LL))(v11, pv, v15);
            }
          }
        }
        CoTaskMemFree(pv);
      }
LABEL_20:
      if ( v7 < 0 )
        goto LABEL_21;
    }
  }
  if ( !CControlPanelTasks::_ReachedEndElement(v6, a2) )
  {
    v7 = -2147467259;
    goto LABEL_20;
  }
  if ( !ppv )
  {
LABEL_21:
    *a3 = 0LL;
    goto LABEL_22;
  }
  v5 = (**(__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv)(
         ppv,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         a3);
LABEL_22:
  SafeRelease<INamedPropertyStore>((__int64 *)&ppv);
  return v5;
}
