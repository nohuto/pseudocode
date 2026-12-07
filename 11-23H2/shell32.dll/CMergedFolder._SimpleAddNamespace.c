/*
 * XREFs of ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     DPA_Create
 *     DPA_InsertPtr
 */

__int64 __fastcall CMergedFolder::_SimpleAddNamespace(CMergedFolder *this, struct CMergedFldrNamespace *a2)
{
  struct _DPA *v4; // rcx
  unsigned int v5; // edi

  if ( !*((_QWORD *)this + 12) )
  {
    *((_QWORD *)this + 12) = DPA_Create(2);
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 12);
  v5 = -2147024882;
  if ( v4 && DPA_InsertPtr(v4, 0x7FFFFFFF, a2) != -1 )
  {
    if ( (*((_BYTE *)a2 + 32) & 2) != 0 )
    {
      *((_DWORD *)this + 38) = 1;
    }
    return 0;
  }
  return v5;
}
