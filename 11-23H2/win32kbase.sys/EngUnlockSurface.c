/*
 * XREFs of EngUnlockSurface
 * Callers:
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 * Callees:
 *     ?_RetrieveTableAndTableEntryIndex@GdiHandleEntryDirectory@@AEAA_NIPEAPEAVGdiHandleEntryTable@@PEAI@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?GetEntryObject@GdiHandleEntryTable@@QEAAPEAVOBJECT@@I@Z
 *     HmgDecrementShareReferenceCountEx
 */

void __stdcall EngUnlockSurface(SURFOBJ *pso)
{
  unsigned int hsurf; // edi
  struct OBJECT *p_pvScan0; // rsi
  struct OBJECT *EntryObject; // rbx
  unsigned int v4; // ebp
  __int64 v5; // r15
  unsigned int v6; // eax
  __int64 v7; // r14
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  unsigned int v10; // ecx
  __int64 v11; // r11
  __int64 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  struct GdiHandleEntryTable *v15; // [rsp+58h] [rbp+10h] BYREF

  if ( pso )
  {
    hsurf = (unsigned int)pso->hsurf;
    p_pvScan0 = (struct OBJECT *)&pso[-1].pvScan0;
    EntryObject = 0LL;
    v4 = (unsigned __int16)hsurf | (hsurf >> 8) & 0xFF0000;
    v5 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(pso) + 24) + 8008LL);
    v6 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v5, v4);
    v7 = *(_QWORD *)(v5 + 16);
    v8 = v6;
    v9 = *(_DWORD *)(v7 + 2056);
    if ( v6 < v9 + ((*(unsigned __int16 *)(v7 + 2) + 0xFFFF) << 16) )
    {
      if ( v6 >= v9 )
      {
        v10 = ((v6 - v9) >> 16) + 1;
      }
      else
      {
        v10 = 0;
      }
      v11 = *(_QWORD *)(v7 + 8LL * v10 + 8);
      if ( v10 )
      {
        v8 = ((1 - v10) << 16) - v9 + v6;
      }
      v12 = 0LL;
      if ( v8 < *(_DWORD *)(v11 + 20)
        && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * ((unsigned __int64)v8 >> 8))
                     + 16LL * (unsigned __int8)v8
                     + 8) )
      {
        v12 = *(_QWORD *)v11 + 24LL * v8;
      }
      if ( v12 )
      {
        if ( *(_BYTE *)(v12 + 14) == 5 && *(_WORD *)(v12 + 12) == HIWORD(hsurf) )
        {
          v13 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v5, v4);
          v15 = 0LL;
          v14 = 0;
          if ( GdiHandleEntryDirectory::_RetrieveTableAndTableEntryIndex((GdiHandleEntryDirectory *)v7, v13, &v15, &v14) )
          {
            EntryObject = GdiHandleEntryTable::GetEntryObject(v15, v14);
          }
        }
      }
    }
    if ( p_pvScan0 == EntryObject )
    {
      HmgDecrementShareReferenceCountEx((__int64)p_pvScan0, 0LL);
    }
  }
}
