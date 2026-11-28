/*
 * XREFs of LegacyEnumTasks @ 0x180316110
 * Callers:
 *     LegacyEnumSpecialTasksByType @ 0x1803160B0 (LegacyEnumSpecialTasksByType.c)
 *     SHELL32_LegacyEnumTasks @ 0x18038A700 (SHELL32_LegacyEnumTasks.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801B2C40 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x18030C8E4 (-InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z.c)
 */

__int64 __fastcall LegacyEnumTasks(const struct _GUID *const *a1, unsigned int a2, void **ppv)
{
  int inited; // edi
  _QWORD *v7; // rax
  _DWORD *v8; // rbx

  *ppv = 0LL;
  inited = -2147024882;
  v7 = operator new(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 0LL;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = 1;
    *v7 = &CEnumUITasks::`vftable';
    inited = CEnumUITasks::InitTasks((CEnumUITasks *)v7, a1, a2);
    if ( inited >= 0 )
      inited = QISearch(v8, &`CEnumUITasks::QueryInterface'::`2'::qit, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  return (unsigned int)inited;
}
