/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802DFB38
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1802E14B8 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802300BC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IsFolderPicker@@YAHPEAUIUnknown@@@Z @ 0x180258858 (-IsFolderPicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1802588FC (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1802D9318 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1802DB9E0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180595CA8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(CExplorerBrowser *this, const ITEMIDLIST *a2, __int64 a3)
{
  int v4; // r15d
  __int64 v5; // rcx
  int v7; // ebx
  HRESULT TravelLog; // esi
  int v9; // r13d
  int v10; // r14d
  __int64 v11; // r8
  HRESULT v12; // eax
  BOOL v13; // eax
  const struct _GUID *v14; // r9
  struct IBindCtx *v15; // rdx
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-18h] BYREF

  v4 = a3;
  v5 = 1LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      1LL,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  v7 = 0;
  Src = 0LL;
  TravelLog = -2147467259;
  v9 = 0;
  v10 = v4 & 0xF000;
  if ( (v4 & 0xF000) != 0 )
  {
    switch ( v10 )
    {
      case 0x1000:
        v5 = *((_QWORD *)this + 39);
        if ( !v5 )
          goto LABEL_20;
        v12 = SHILCombine((const ITEMIDLIST *)v5, a2, &Src);
        break;
      case 0x2000:
        v5 = *((_QWORD *)this + 39);
        if ( !v5 || !*(_WORD *)v5 )
          goto LABEL_36;
        v12 = SHILCloneParent((const ITEMIDLIST *)v5, &Src);
        break;
      case 0x4000:
      case 0x8000:
        TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), (struct ITravelLog **)&pv);
        if ( TravelLog >= 0 )
        {
          v11 = 0xFFFFFFFFLL;
          if ( v10 != 0x4000 )
            v11 = 1LL;
          TravelLog = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)&pv.Data1 + 48LL))(
                        *(_QWORD *)&pv.Data1,
                        ((unsigned __int64)this + 136) & -(__int64)(this != 0LL),
                        v11);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pv.Data1 + 16LL))(*(_QWORD *)&pv.Data1);
        }
        v9 = 1;
        goto LABEL_20;
      default:
        goto LABEL_36;
    }
  }
  else
  {
    v12 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, &Src);
  }
  TravelLog = v12;
LABEL_20:
  if ( Src && !IsImmersivePicker(*((IUnknown **)this + 15)) )
  {
    v13 = IsFolderPicker(*((struct IUnknown **)this + 15));
    v15 = 0LL;
    if ( !v13 )
      v15 = (struct IBindCtx *)*((_QWORD *)this + 59);
    if ( (int)ConvertTopViewIDList((const ITEMIDLIST *)Src, v15, &pv, v14) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&Src, *(const ITEMIDLIST **)&pv.Data1);
      CoTaskMemFree(*(LPVOID *)&pv.Data1);
    }
  }
  if ( TravelLog >= 0 && !v9 )
  {
    *((_DWORD *)this + 164) = 0;
    if ( (v4 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(
             (struct IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 16)),
             0LL) )
      {
        v4 = 0x100000;
      }
      else
      {
        *((_DWORD *)this + 164) = 1;
      }
    }
    if ( (*((_BYTE *)this + 288) & 8) == 0 && (v4 & 0x100000) == 0 )
      v7 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(this, Src, v7);
    CoTaskMemFree(Src);
  }
LABEL_36:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  return (unsigned int)TravelLog;
}
