/*
 * XREFs of ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x180391358
 * Callers:
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x18039129C (-_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ.c)
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CWaitForNavigateComplete@@QEAA@XZ @ 0x180390570 (--1CWaitForNavigateComplete@@QEAA@XZ.c)
 *     ?Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z @ 0x18039061C (-Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigateAndSelectAsync::_NavAndSelect(CNavigateAndSelectAsync *this, IUnknown *a2, IUnknown *a3)
{
  int v5; // ebx
  const ITEMIDLIST *ID; // rax
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  DWORD dwindex[2]; // [rsp+40h] [rbp-40h] BYREF
  IUnknown punk; // [rsp+48h] [rbp-38h] BYREF
  void **v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-24h]
  HANDLE pHandles[2]; // [rsp+60h] [rbp-20h] BYREF

  punk.lpVtbl = (struct IUnknownVtbl *)&CWaitForNavigateComplete::`vftable'{for `DWebBrowserEvents'};
  v12 = &CWaitForNavigateComplete::`vftable'{for `IExplorerBrowserEvents'};
  v13 = 0;
  v14 = 0;
  pHandles[0] = CreateEventW(0LL, 1, 0, 0LL);
  pHandles[1] = 0LL;
  v5 = CWaitForNavigateComplete::Connect(&punk, 1, a2);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(a3, &ppidl);
    if ( v5 >= 0 )
    {
      ID = ILFindLastID(ppidl);
      v5 = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
      if ( v5 >= 0 )
      {
        ILRemoveLastID(ppidl);
        v5 = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, __int64))a2->lpVtbl[3].Release)(a2, ppidl, 1LL);
        if ( v5 >= 0 )
        {
          v5 = CoWaitForMultipleHandles(0, 0x2710u, 1u, pHandles, dwindex);
          if ( v5 >= 0 )
          {
            v5 = ((__int64 (__fastcall *)(IUnknown *, DWORD *))a2->lpVtbl[5].QueryInterface)(a2, dwindex);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)dwindex + 112LL))(
                     *(_QWORD *)dwindex,
                     pv,
                     29LL);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwindex + 16LL))(*(_QWORD *)dwindex);
            }
          }
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    CWaitForNavigateComplete::Connect(&punk, 0, a2);
  }
  CWaitForNavigateComplete::~CWaitForNavigateComplete((CWaitForNavigateComplete *)&punk);
  return (unsigned int)v5;
}
