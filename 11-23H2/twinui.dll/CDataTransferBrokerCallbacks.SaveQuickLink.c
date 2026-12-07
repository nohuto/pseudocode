/*
 * XREFs of ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z
 *     memset_0
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SaveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a7)
{
  int updated; // ebx
  __int64 v11; // rcx
  unsigned __int16 *v13; // [rsp+28h] [rbp-71h] BYREF
  __int64 v14; // [rsp+30h] [rbp-69h]
  __int64 v15; // [rsp+38h] [rbp-61h]
  _OWORD v16[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v17; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v18[8]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int16 *v19; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int16 *v20; // [rsp+90h] [rbp-9h] BYREF
  unsigned __int16 *v21; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int16 *v22; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v23; // [rsp+C0h] [rbp+27h]
  __int64 v24; // [rsp+C8h] [rbp+2Fh]

  v17 = 0LL;
  v24 = 0LL;
  memset_0(v18, 0, 0x58uLL);
  updated = CQuickLinkInfoPriv::InitializeFromQuickLink((CQuickLinkInfoPriv *)&v17, a7);
  if ( updated >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    updated = GenerateAppNameFromAppId(a2, 1, &v13);
    if ( updated >= 0 )
    {
      updated = ReplaceString(v13, 255, &v19);
      if ( updated >= 0 )
      {
        updated = ReplaceString(a2, 255, &v20);
        if ( updated >= 0 )
        {
          updated = ReplaceString(a4, 255, &v22);
          if ( updated >= 0 )
          {
            updated = ReplaceString(a3, 255, &v21);
            if ( updated >= 0 )
            {
              v23 = a6;
              memset(v16, 0, sizeof(v16));
              updated = CQuickSharingTargetList::UpdateTarget(v11, (__int64)&v17, 0);
              CQuickLinkList::_ClearList((CQuickLinkList *)v16);
              CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)v16);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v17);
  return (unsigned int)updated;
}
