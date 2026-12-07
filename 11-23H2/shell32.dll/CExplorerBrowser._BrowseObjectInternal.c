/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ
 * Callees:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?IsFolderPicker@@YAHPEAUIUnknown@@@Z
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     Pidl_Set
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(
        const ITEMIDLIST *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 a3)
{
  int v3; // r15d
  CExplorerBrowser *v5; // rdi
  int v6; // ebx
  HRESULT TravelLog; // esi
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // r8
  HRESULT v11; // eax
  BOOL v12; // eax
  const struct _GUID *v13; // r9
  struct IBindCtx *v14; // rdx
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-18h] BYREF

  v3 = a3;
  v5 = (CExplorerBrowser *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  }
  v6 = 0;
  Src = 0LL;
  TravelLog = -2147467259;
  v8 = 0;
  v9 = v3 & 0xF000;
  if ( (v3 & 0xF000) == 0 )
  {
    v11 = SHILClone(a2, &Src);
    goto LABEL_18;
  }
  switch ( v9 )
  {
    case 0x1000:
      this = (const ITEMIDLIST *)*((_QWORD *)v5 + 39);
      if ( !this )
      {
        break;
      }
      v11 = SHILCombine(this, (const ITEMIDLIST *)a2, &Src);
      goto LABEL_18;
    case 0x2000:
      if ( (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)v5 + 39)) )
      {
        break;
      }
      v11 = SHILCloneParent(this, &Src);
LABEL_18:
      TravelLog = v11;
      break;
    case 0x4000:
    case 0x8000:
      TravelLog = CExplorerBrowser::GetTravelLog((LPVOID *)v5 + 17, (struct ITravelLog **)&pv);
      if ( TravelLog >= 0 )
      {
        v10 = 0xFFFFFFFFLL;
        if ( v9 != 0x4000 )
        {
          v10 = 1LL;
        }
        TravelLog = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)&pv.Data1 + 48LL))(
                      *(_QWORD *)&pv.Data1,
                      ((unsigned __int64)v5 + 136) & -(__int64)(v5 != 0LL),
                      v10);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pv.Data1 + 16LL))(*(_QWORD *)&pv.Data1);
      }
      v8 = 1;
      break;
  }
  if ( Src && !IsImmersivePicker(*((IUnknown **)v5 + 15)) )
  {
    v12 = IsFolderPicker(*((struct IUnknown **)v5 + 15));
    v14 = 0LL;
    if ( !v12 )
    {
      v14 = (struct IBindCtx *)*((_QWORD *)v5 + 59);
    }
    if ( (int)ConvertTopViewIDList((const ITEMIDLIST *)Src, v14, &pv, v13) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&Src, *(const ITEMIDLIST **)&pv.Data1);
      CoTaskMemFree(*(LPVOID *)&pv.Data1);
    }
  }
  if ( TravelLog >= 0 && !v8 )
  {
    *((_DWORD *)v5 + 164) = 0;
    if ( (v3 & 0x100) != 0 )
    {
      if ( (unsigned int)IsCurrentTravelEntryAutoNavigated(
                           (struct IUnknown *)(-(__int64)(v5 != 0LL) & ((unsigned __int64)v5 + 16)),
                           0LL) )
      {
        v3 = 0x100000;
      }
      else
      {
        *((_DWORD *)v5 + 164) = 1;
      }
    }
    if ( (*((_BYTE *)v5 + 288) & 8) == 0 && (v3 & 0x100000) == 0 )
    {
      v6 = 1;
    }
    TravelLog = CExplorerBrowser::_BrowseToView(v5, Src, v6);
    CoTaskMemFree(Src);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  }
  return (unsigned int)TravelLog;
}
