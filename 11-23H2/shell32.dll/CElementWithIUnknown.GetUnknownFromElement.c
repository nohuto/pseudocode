/*
 * XREFs of ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

struct IUnknown *__fastcall CElementWithIUnknown::GetUnknownFromElement(struct DirectUI::Element *a1)
{
  __int64 v2; // rdi
  __int64 i; // rax
  __int64 v4; // rsi
  const WCHAR *v5; // rbx
  const WCHAR *v6; // rax

  v2 = 0LL;
  for ( i = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
        ;
        i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4) )
  {
    v4 = i;
    if ( !i )
    {
      break;
    }
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                 + 64LL))(CElementWithIUnknown::Class);
    v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    if ( CompareStringOrdinal(v6, -1, v5, -1, 0) == 2 )
    {
      return (struct IUnknown *)((char *)a1 + 200);
    }
  }
  return (struct IUnknown *)v2;
}
