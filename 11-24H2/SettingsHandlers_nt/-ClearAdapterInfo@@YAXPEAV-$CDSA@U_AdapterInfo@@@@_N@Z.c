/*
 * XREFs of ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18025E2A0
 * Callers:
 *     wil::details::lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___::_lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___ @ 0x1800C5890 (wil--details--lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___--_lambda_call__lambda_42d0.c)
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18025E4CC (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ @ 0x18025E384 (-Destroy@-$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x180274080 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180274150 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x180274240 (DSA_GetItemPtr.c)
 */

__int64 __fastcall ClearAdapterInfo(struct _DSA **a1, char a2)
{
  int i; // edi
  struct _DSA *v5; // rcx
  __int64 result; // rax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v8; // rbx
  struct _DSA *v9; // rcx
  struct _DSA *v10; // rcx
  struct _DSA *v11; // rcx
  struct _DSA *v12; // rcx

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *(unsigned int *)v5 : 0LL;
    if ( i >= (int)result )
      break;
    ItemPtr = (struct _DSA **)g_pfn_DSA_GetItemPtr(v5, i);
    v8 = ItemPtr;
    if ( ItemPtr )
    {
      v9 = ItemPtr[1];
      if ( v9 )
        g_pfn_DSA_DeleteAllItems(v9);
      v10 = v8[2];
      if ( v10 )
        g_pfn_DSA_DeleteAllItems(v10);
      if ( a2 )
      {
        v11 = v8[1];
        if ( v11 )
        {
          DSA_Destroy(v11);
          v8[1] = 0LL;
        }
        v12 = v8[2];
        if ( v12 )
        {
          DSA_Destroy(v12);
          v8[2] = 0LL;
        }
      }
      *((_DWORD *)v8 + 6) = 0;
      *((_BYTE *)v8 + 28) = 0;
    }
  }
  if ( a2 )
    return CDSA_Base<_AdapterInfo>::Destroy(a1);
  return result;
}
