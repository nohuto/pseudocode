/*
 * XREFs of ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CAccessible@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::QueryService(CMenuBand *this, struct _GUID *a2, struct _GUID *a3, void **a4)
{
  HRESULT inited; // ebx
  _QWORD *v8; // r10
  _QWORD *v9; // r10
  _QWORD *v10; // r10
  _QWORD *v13; // r10
  _QWORD *v14; // r10
  __int64 (__fastcall ***v15)(_QWORD, struct _GUID *, void **); // rcx
  void **v16; // r9
  _QWORD *v17; // r10
  const struct _GUID *v18; // r8
  unsigned int v19; // edx
  BOOL v20; // eax
  const GUID *v21; // r10
  BOOL v22; // eax
  void **v23; // r9
  const GUID *v24; // r10
  BOOL v25; // ebp
  char v26; // r8
  __int64 v27; // rcx
  bool v28; // zf
  IUnknown *v29; // rcx
  CAccessible *v30; // rax
  CAccessible *v31; // rdi

  inited = -2147467259;
  *a4 = 0LL;
  if ( IsEqualGUID(a2, &SID_SMenuPopup)
    || IsEqualGUID(v8, &SID_SMenuBandChild)
    || IsEqualGUID(v9, &SID_SMenuBandParent)
    || (*((_DWORD *)this + 72) & 1) != 0 && IsEqualGUID(v10, &SID_SMenuBandTop) )
  {
    if ( !IsEqualGUID(a3, &IID_IAccessible) && !IsEqualGUID(a3, &IID_IDispatch) )
    {
      return (unsigned int)CMenuBand::QueryInterface((CMenuBand *)((char *)this - 48), a3, a4);
    }
    inited = -2147024882;
    v30 = (CAccessible *)operator new(0x88uLL);
    if ( v30 )
    {
      v31 = CAccessible::CAccessible(
              v30,
              (struct IMenuBand *)(((unsigned __int64)this + 56) & -(__int64)(this != (CMenuBand *)48)));
    }
    else
    {
      v31 = 0LL;
    }
    if ( v31 )
    {
      inited = CAccessible::InitAcc(v31);
      if ( inited >= 0 )
      {
        inited = QISearch(v31, &stru_1806E37A0, a3, a4);
      }
      CAccessible::Release(v31);
    }
  }
  else
  {
    if ( !IsEqualGUID(v10, &SID_SMenuBandBottom) && !IsEqualGUID(v13, &SID_SMenuBandBottomSelected) )
    {
      if ( IsEqualGUID(v13, &SID_MenuShellFolder) )
      {
        v15 = (__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*((_QWORD *)this + 20);
        if ( !v15 )
        {
          return (unsigned int)inited;
        }
        return (unsigned int)(**v15)(v15, a3, a4);
      }
      if ( IsEqualGUID(v14, &SID_SMenuBandContextMenuModifier) )
      {
        v18 = 0LL;
        v19 = 67;
      }
      else
      {
        v20 = IsEqualGUID(v17, &SID_SMenuBandBKContextMenu);
        v18 = a3;
        if ( !v20 )
        {
          return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 5), v21, a3, v16);
        }
        v19 = 68;
      }
      return (unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 48), v19, (__int64)v18, (__int64)v16);
    }
    v22 = IsEqualGUID(&SID_SMenuBandBottomSelected, v13);
    v25 = v22;
    if ( (v26 & 0x10) == 0 )
    {
      if ( v22 )
      {
        v27 = *((_QWORD *)this + 23);
        if ( !v27 )
        {
          return (unsigned int)inited;
        }
        v28 = (unsigned int)SendMessageW(*(HWND *)(v27 + 16), 0x447u, 0LL, 0LL) == -1;
        goto LABEL_31;
      }
      return (unsigned int)CMenuBand::QueryInterface((CMenuBand *)((char *)this - 48), a3, a4);
    }
    v29 = (IUnknown *)*((_QWORD *)this + 33);
    if ( *((_QWORD *)this + 34) )
    {
      v29 = (IUnknown *)*((_QWORD *)this + 34);
    }
    inited = IUnknown_QueryService(v29, v24, a3, v23);
    if ( inited < 0 && v25 )
    {
      v28 = *((_QWORD *)this + 23) == 0LL;
LABEL_31:
      if ( v28 )
      {
        return (unsigned int)inited;
      }
      return (unsigned int)CMenuBand::QueryInterface((CMenuBand *)((char *)this - 48), a3, a4);
    }
  }
  return (unsigned int)inited;
}
