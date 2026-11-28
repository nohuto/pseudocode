/*
 * XREFs of ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800EC89C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18005C280 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800ECA24 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x18023CCD4 (-_GetSQMFolderHash@CDefView@@AEAAKXZ.c)
 */

__int64 __fastcall CDefView::_OnDelayedSQMViewStateChange(CDefView *this)
{
  enum FOLDERLOGICALVIEWMODE LogicalViewMode; // eax
  __int128 v4; // xmm0
  int v5; // r9d
  unsigned int v6; // ecx
  GUID **v7; // rdx
  __int64 v8; // rax
  unsigned int SQMFolderHash; // eax
  struct IViewSettings *v10; // rcx
  int LogicalImageSize; // eax
  __int64 v12; // rcx
  int ItemCount; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  _DWORD v21[32]; // [rsp+38h] [rbp-39h] BYREF

  if ( *((_DWORD *)this + 290) && EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ViewControl_SQMStream) )
  {
    LogicalViewMode = IViewSettings_GetLogicalViewMode(*((struct IViewSettings **)this + 166));
    v4 = *(_OWORD *)((char *)this + 424);
    v5 = 0;
    *((_DWORD *)this + 292) = LogicalViewMode;
    v6 = 0;
    v7 = &off_1807554F0;
    while ( 1 )
    {
      v8 = *(_QWORD *)&(*v7)->Data1 - v4;
      if ( !v8 )
        v8 = *(_QWORD *)(*v7)->Data4 - *((_QWORD *)&v4 + 1);
      if ( !v8 )
        break;
      ++v6;
      v7 += 2;
      if ( v6 >= 4 )
        goto LABEL_11;
    }
    v5 = *((_DWORD *)&(&off_1807554F0)[2 * (int)v6] + 2);
LABEL_11:
    *((_DWORD *)this + 293) = v5;
    SQMFolderHash = CDefView::_GetSQMFolderHash(this);
    v10 = (struct IViewSettings *)*((_QWORD *)this + 166);
    *((_DWORD *)this + 294) = SQMFolderHash;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(v10);
    v12 = *((_QWORD *)this + 155);
    *((_DWORD *)this + 296) = LogicalImageSize;
    ItemCount = IListControl_GetItemCount(v12, 0LL);
    *((_DWORD *)this + 297) = ItemCount;
    v14 = ItemCount;
    memset_0(v21, 0, sizeof(v21));
    v15 = *((_DWORD *)this + 293);
    v21[2] = *((_DWORD *)this + 290);
    v16 = *((_DWORD *)this + 291);
    v21[14] = v15;
    v17 = *((_DWORD *)this + 294);
    v21[6] = v16;
    v18 = *((_DWORD *)this + 292);
    v21[18] = v17;
    v19 = *((_DWORD *)this + 295);
    v21[10] = v18;
    v21[22] = v19;
    v20 = *((_DWORD *)this + 296);
    v21[0] = 1;
    v21[4] = 1;
    v21[8] = 1;
    v21[12] = 1;
    v21[16] = 1;
    v21[20] = 1;
    v21[26] = v20;
    v21[24] = 1;
    v21[30] = v14;
    v21[28] = 1;
    ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *, _DWORD, _QWORD))WinSqmAddToStream)(
      0LL,
      2963LL,
      8LL,
      v21,
      v4,
      *((_QWORD *)&v4 + 1));
    *((_DWORD *)this + 290) = 0;
  }
  return 0LL;
}
