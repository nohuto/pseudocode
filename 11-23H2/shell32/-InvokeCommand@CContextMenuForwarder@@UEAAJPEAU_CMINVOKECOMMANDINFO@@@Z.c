/*
 * XREFs of ?InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804BE7F0
 * Callers:
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804BE820 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180644ED0 (-InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1806450B0 (-InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::InvokeCommand(CContextMenuForwarder *this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)v2 + 32LL))(v2, a2);
  else
    return 2147500037LL;
}
