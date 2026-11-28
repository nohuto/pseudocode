/*
 * XREFs of DSA_Create @ 0x180077D60
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18004EDCC (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     DSA_Clone @ 0x180077BF0 (DSA_Clone.c)
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z @ 0x180304160 (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803FB034 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1803FB88C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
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
        cItemGrow = 0x7FFFFFFFu / cbItem;
      v8 = 1;
      v2 = v7;
      if ( cItemGrow > 1 )
        v8 = cItemGrow;
      *((_DWORD *)v7 + 6) = v8;
    }
  }
  return v2;
}
