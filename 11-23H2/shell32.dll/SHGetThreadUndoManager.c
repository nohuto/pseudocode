/*
 * XREFs of SHGetThreadUndoManager
 * Callers:
 *     ??0CApplyPropertiesUndo@@QEAA@XZ
 *     ?_UndoThread@@YAKPEAX@Z
 *     ?CanDo@@YAHH@Z
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z
 *     SHELL32_SHGetThreadUndoManager
 * Callees:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateLocalServer
 *     SHCreateThreadUndoManager
 */

__int64 __fastcall SHGetThreadUndoManager(void **ppv)
{
  HRESULT v2; // ebx
  void *Value; // rax
  struct IThreadUndoManager *v5; // [rsp+20h] [rbp-18h] BYREF

  *ppv = 0LL;
  v2 = -2147467259;
  if ( (int)DelayAllocateTLS(&g_tlsUndoManager, L"UndoManager") >= 0 )
  {
    Value = TlsGetValue(g_tlsUndoManager);
    if ( Value )
    {
      return (unsigned int)QISearch(
                             Value,
                             &`CUndoManager::QueryInterface'::`2'::qit,
                             &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                             ppv);
    }
    else
    {
      v5 = 0LL;
      v2 = SHCreateLocalServer(&CLSID_DesktopUndoManager, 0, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (LPVOID *)&v5);
      if ( v2 >= 0 )
      {
        v2 = SHCreateThreadUndoManager(ppv, v5);
        (*(void (__fastcall **)(struct IThreadUndoManager *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return (unsigned int)v2;
}
