/*
 * XREFs of ?Release@CSimpleTaskItem@@QEAAKXZ
 * Callers:
 *     ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ
 *     ??1CSimpleUICommand@@MEAA@XZ
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 * Callees:
 *     ??1CSimpleTaskItem@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CSimpleTaskItem::Release(CSimpleTaskItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CSimpleTaskItem::~CSimpleTaskItem((LPVOID *)this);
    operator delete(this);
  }
  return v2;
}
