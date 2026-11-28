/*
 * XREFs of ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18037B190
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x18037B15C (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x18037E2D8 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x18037F1CC (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037F908 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18037FCE8 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RemoveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  int updated; // ebx
  __int64 v9; // rcx
  _OWORD v11[2]; // [rsp+28h] [rbp-41h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v13[24]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int16 *v16; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 *v17[7]; // [rsp+80h] [rbp+17h] BYREF

  v12 = 0LL;
  v17[5] = 0LL;
  memset_0(v13, 0, 0x58uLL);
  updated = ReplaceString(a2, 0xFFu, &v15);
  if ( updated >= 0 )
  {
    updated = ReplaceString(a4, 0xFFu, v17);
    if ( updated >= 0 )
    {
      updated = ReplaceString(a3, 0xFFu, &v16);
      if ( updated >= 0 )
      {
        updated = ReplaceString(a5, 0xFFu, &v14);
        if ( updated >= 0 )
        {
          memset(v11, 0, sizeof(v11));
          updated = CQuickSharingTargetList::UpdateTarget(v9, &v12, 1LL);
          CQuickLinkList::_ClearList((CQuickLinkList *)v11);
          CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)v11);
        }
      }
    }
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v12);
  return (unsigned int)updated;
}
