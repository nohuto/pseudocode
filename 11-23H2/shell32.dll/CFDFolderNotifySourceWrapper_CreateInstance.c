/*
 * XREFs of CFDFolderNotifySourceWrapper_CreateInstance
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ
 */

__int64 __fastcall CFDFolderNotifySourceWrapper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CFDFolderNotifySourceWrapper *v5; // rax
  CFDFolderNotifySourceWrapper *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CFDFolderNotifySourceWrapper *)operator new(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
    *((_DWORD *)v5 + 4) = 1;
    *((_QWORD *)v5 + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
    v7 = QISearch(v5, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, a2, a3);
    CFDFolderNotifySourceWrapper::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
