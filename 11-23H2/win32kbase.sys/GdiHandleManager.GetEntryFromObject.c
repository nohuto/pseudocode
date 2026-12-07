/*
 * XREFs of ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 * Callers:
 *     ?_IncrementOrDecrementUniqueness@GdiHandleManager@@AEAAXPEAVOBJECT@@_N@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?GreSelectBrushInternal@@YAPEAUHBRUSH__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GreSelectPenInternal@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?SetCachedDpiScaleValue@DC@@QEAAXJ@Z
 *     ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?SwapShareCount@OBJECT@@SAXPEAV1@0@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vCleanupRegions@@YAXK@Z
 *     ?vReleaseRaoFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     GreRestoreOwnedDC
 *     HmgIsObjectOwnedByW32Pid
 *     HmgPentryFromPobjFast
 *     HmgRemoveObject
 *     NtGdiCreateRectRgn
 * Callees:
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 */

struct _ENTRY *__fastcall GdiHandleManager::GetEntryFromObject(GdiHandleEntryDirectory **this, struct OBJECT *a2)
{
  unsigned int v4; // eax
  GdiHandleEntryDirectory *v5; // rbx
  unsigned int v6; // r8d
  unsigned int v7; // esi
  unsigned int v8; // ebp
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned int v11; // eax
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  struct OBJECT *v14; // rdx

  v4 = GdiHandleManager::DecodeIndex(this, (unsigned __int16)*(_DWORD *)a2 | (*(_DWORD *)a2 >> 8) & 0xFF0000u);
  v5 = this[2];
  v6 = v4;
  v7 = *((_DWORD *)v5 + 514);
  v8 = v7 + ((*((unsigned __int16 *)v5 + 1) + 0xFFFF) << 16);
  if ( v4 >= v8 )
  {
    v10 = 0LL;
  }
  else
  {
    if ( v4 >= v7 )
    {
      v9 = *((_QWORD *)v5 + ((v4 - v7) >> 16) + 2);
      v4 += -65536 * ((v4 - v7) >> 16) - v7;
    }
    else
    {
      v9 = *((_QWORD *)v5 + 1);
    }
    v10 = 0LL;
    if ( v4 < *(_DWORD *)(v9 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v9 + 24) + 8 * ((unsigned __int64)v4 >> 8))
                   + 16LL * (unsigned __int8)v4
                   + 8) )
    {
      v10 = *(_QWORD *)v9 + 24LL * v4;
    }
  }
  v11 = GdiHandleManager::DecodeIndex(this, v6);
  v12 = v11;
  if ( v11 >= v8
    || (v11 >= v7
      ? (v13 = *((_QWORD *)v5 + ((v11 - v7) >> 16) + 2),
         v12 = -65536 * (((unsigned int)v12 - v7) >> 16) - v7 + (unsigned int)v12)
      : (v13 = *((_QWORD *)v5 + 1)),
        (unsigned int)v12 >= *(_DWORD *)(v13 + 20)) )
  {
    v14 = 0LL;
  }
  else
  {
    v14 = *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v13 + 24) + 8 * (v12 >> 8)) + 16LL * (unsigned __int8)v12 + 8);
  }
  if ( v14 != a2 )
  {
    return 0LL;
  }
  return (struct _ENTRY *)v10;
}
