/*
 * XREFs of ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18029BD24
 * Callers:
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x18029B318 (--1CSimpleUICommand@@MEAA@XZ.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x18029B738 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ @ 0x1802A69EC (--1-$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802B2A80 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2B94 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802B3088 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x1802B89D8 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802B8D10 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSimpleTaskItem@@AEAA@XZ @ 0x18029B2D0 (--1CSimpleTaskItem@@AEAA@XZ.c)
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
