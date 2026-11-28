/*
 * XREFs of ??1FetchFreeBlocksParams@@QEAA@XZ @ 0x1801FB59C
 * Callers:
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1801FB6BC (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FetchFreeBlocksParams::~FetchFreeBlocksParams(FetchFreeBlocksParams *this)
{
  HKEY v2; // rcx
  OLECHAR *v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (OLECHAR *)*((_QWORD *)this + 1);
  if ( v3 )
    SysFreeString(v3);
}
