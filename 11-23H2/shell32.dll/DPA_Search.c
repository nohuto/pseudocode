/*
 * XREFs of DPA_Search
 * Callers:
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z
 *     _DevicePathsFromContainerIDEx
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  __int64 v7; // r14
  int v9; // edi
  __int64 v11; // rbx
  int v13; // eax
  int v14; // ebp
  __int64 v15; // rbx
  int v16; // r14d
  __int64 v17; // rsi

  v7 = *(int *)hdpa;
  v9 = iStart;
  if ( (options & 1) != 0 )
  {
    v9 = -1;
    v13 = 0;
    v14 = 0;
    LODWORD(v15) = 0;
    v16 = v7 - 1;
    if ( v16 < 0 )
    {
LABEL_12:
      if ( (options & 6) != 0 )
      {
        v9 = v15;
        if ( v13 > 0 )
        {
          return v14;
        }
      }
      return v9;
    }
    while ( 1 )
    {
      v15 = (v16 + v14) / 2;
      v17 = v15;
      v13 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
              pFind,
              *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v15),
              lParam);
      if ( v13 >= 0 )
      {
        if ( v13 <= 0 )
        {
          if ( (int)v15 > 0 )
          {
            do
            {
              if ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                     pFind,
                     *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v17 - 8),
                     lParam) )
              {
                break;
              }
              LODWORD(v15) = v15 - 1;
              --v17;
            }
            while ( v17 > 0 );
          }
          return v15;
        }
        v14 = v15 + 1;
      }
      else
      {
        v16 = v15 - 1;
      }
      if ( v14 > v16 )
      {
        goto LABEL_12;
      }
    }
  }
  v11 = iStart;
  if ( iStart >= v7 )
  {
    return -1;
  }
  while ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v11),
            lParam) )
  {
    ++v9;
    if ( ++v11 >= v7 )
    {
      return -1;
    }
  }
  return v9;
}
