/*
 * XREFs of ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z
 */

struct _ITEMID_CHILD **__fastcall CMergedFolder::_Merge(
        UINT uMsg,
        struct _ITEMID_CHILD **pvDest,
        const struct _ITEMID_CHILD **pvSrc,
        CMergedFolder *lParam)
{
  UINT v6; // ecx
  CMergedFldrItem *v7; // rax
  CMergedFldrItem *v8; // rbx
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  v6 = uMsg - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      v7 = (CMergedFldrItem *)operator new(0x20uLL);
      v8 = v7;
      if ( v7 )
      {
        if ( (unsigned int)CMergedFldrItem::Init(v7, (struct CMergedFldrItem *)pvDest) )
        {
          return (struct _ITEMID_CHILD **)v8;
        }
        CMergedFldrItem::`scalar deleting destructor'(v8);
      }
      return 0LL;
    }
  }
  else if ( (int)CMergedFolder::_GetSubPidl(
                   lParam,
                   pvSrc[2],
                   0,
                   &v11,
                   (struct WRAPPED_IDLIST *)&v10,
                   (struct _ITEMID_CHILD **)&pv,
                   0LL) >= 0 )
  {
    CMergedFolder::_WrapAddIDList(lParam, (const struct _ITEMID_CHILD *)pv, v11, v10, pvDest + 2);
    CoTaskMemFree(pv);
  }
  return pvDest;
}
