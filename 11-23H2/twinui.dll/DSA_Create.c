/*
 * XREFs of DSA_Create
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z
 * Callees:
 *     <none>
 */

HDSA __stdcall DSA_Create(int cbItem, int cItemGrow)
{
  struct _DSA *v2; // rbx
  HANDLE ProcessHeap; // rax
  struct _DSA *v6; // rax
  struct _DSA *v7; // rcx
  int v8; // eax

  v2 = 0LL;
  if ( cbItem > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 5) = cbItem;
      if ( (int)(0x7FFFFFFFu / cbItem) < cItemGrow )
      {
        cItemGrow = 0x7FFFFFFFu / cbItem;
      }
      v8 = 1;
      v2 = v7;
      if ( cItemGrow > 1 )
      {
        v8 = cItemGrow;
      }
      *((_DWORD *)v7 + 6) = v8;
    }
  }
  return v2;
}
