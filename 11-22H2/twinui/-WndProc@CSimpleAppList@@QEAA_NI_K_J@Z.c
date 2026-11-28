/*
 * XREFs of ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802BCAF0
 * Callers:
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802BDDC0 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18010163C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802B9A48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802BC1A0 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BD03C (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BD47C (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802BD68C (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 */

char __fastcall CSimpleAppList::WndProc(CSimpleAppList *this, int a2, unsigned __int16 *a3, ITEMIDLIST *a4)
{
  char v7; // bl
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int ScaleFactorForPart; // eax
  LPITEMIDLIST *v13; // r15
  void *v14; // rcx
  _DWORD *v15; // rax
  bool v16; // dl
  __int64 v17; // r8
  struct DirectUI::Element **v18; // rcx
  struct DirectUI::Element *Descendent; // rcx
  DirectUI::Element *Parent; // rdi
  unsigned __int16 v21; // ax
  HANDLE v22; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v23; // r9
  void *v24; // rbx
  void (__fastcall *v25)(void *, const PROPERTYKEY *, LONG *); // rdi
  _DWORD *Children; // rax
  _DWORD *v27; // rdi
  unsigned int v28; // r15d
  unsigned int v29; // r12d
  _QWORD *v30; // rcx
  struct DirectUI::Element *v31; // r13
  const WCHAR *v32; // rax
  bool v33; // dl
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  void *v37; // rcx
  void *ppvItem; // [rsp+30h] [rbp-30h] BYREF
  LONG plEvent[2]; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v42[2]; // [rsp+48h] [rbp-18h] BYREF

  v7 = 0;
  v8 = a2 - 1034;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      *(_QWORD *)plEvent = 0LL;
      ppvItem = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
      if ( SHCreateItemWithParent(
             *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
             0LL,
             a4,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppvItem) >= 0 )
      {
        v24 = ppvItem;
        v25 = *(void (__fastcall **)(void *, const PROPERTYKEY *, LONG *))(*(_QWORD *)ppvItem + 136LL);
        CoTaskMemFree(*(LPVOID *)plEvent);
        v25(v24, &PKEY_AppUserModel_ID, plEvent);
      }
      v7 = 1;
      if ( *(_QWORD *)plEvent && **(_WORD **)plEvent )
      {
        pppidl = 0LL;
        Children = (_DWORD *)DirectUI::Element::GetChildren(this, &pppidl);
        v27 = Children;
        if ( Children )
        {
          v28 = 0;
          v29 = *Children & 0xFFFFFFF;
          while ( v28 < v29 )
          {
            v30 = v27 + 2;
            if ( (*v27 & 0x10000000) != 0 )
              v30 = (_QWORD *)*v30;
            v31 = (struct DirectUI::Element *)v30[v28];
            if ( v31 )
            {
              if ( (*(int (__fastcall **)(_QWORD, GUID *, _QWORD *))(*(_QWORD *)v31 + 200LL))(
                     v30[v28],
                     &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
                     v42) >= 0 )
              {
                v32 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v42[0] + 8LL))(v42[0]);
                if ( CompareStringOrdinal(*(LPCWCH *)plEvent, -1, v32, -1, 1) != 2 )
                {
                  if ( (int)DirectUI::Element::Remove(this, v31) >= 0 && v29 == 1 )
                  {
                    CSimpleAppList::_SetEmptyListMessage(this, v33);
                    v34 = *((_QWORD *)this + 26);
                    if ( v34 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 168LL))(v34);
                  }
                  break;
                }
              }
            }
            ++v28;
          }
        }
        CValuePtr::Release((DirectUI::Value **)&pppidl);
      }
      ILFree(a4);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
      v14 = *(void **)plEvent;
      goto LABEL_12;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          if ( (int)CSimpleAppList::_CreatePackageElement(
                      this,
                      a3,
                      (struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4,
                      (struct DirectUI::Element **)&pppidl) >= 0 )
          {
            ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
            v13 = pppidl;
            DirectUI::Element::SetWidth((DirectUI::Element *)pppidl, 344 * ScaleFactorForPart / 100);
            if ( (int)DirectUI::Element::Add(this, (struct DirectUI::Element *)v13) < 0 )
              DirectUI::Element::Destroy((DirectUI::Element *)v13, 0);
          }
          if ( a4 )
            CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
          v14 = a3;
LABEL_12:
          CoTaskMemFree(v14);
        }
      }
      else
      {
        ppvItem = 0LL;
        v15 = (_DWORD *)DirectUI::Element::GetChildren(this, &ppvItem);
        v7 = 1;
        if ( !v15 || (*v15 & 0xFFFFFFF) == 0 )
          goto LABEL_58;
        v18 = (struct DirectUI::Element **)(v15 + 2);
        if ( (*v15 & 0x10000000) != 0 )
          v18 = (struct DirectUI::Element **)*v18;
        Descendent = *v18;
        if ( Descendent )
        {
          if ( (*((_BYTE *)this + 244) & 1) == 0
            || (Parent = DirectUI::Element::GetParent(this)) != 0LL
            && (v21 = StrToID(L"LockScreenRemoveApp"),
                (Descendent = DirectUI::Element::FindDescendent(Parent, v21)) != 0LL) )
          {
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
          }
        }
        else
        {
LABEL_58:
          if ( *((_QWORD *)this + 26) )
          {
            CSimpleAppList::_SetEmptyListMessage(this, v16);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 168LL))(*((_QWORD *)this + 26));
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &LockscreenApplications_LoadPopup_Stop,
            v17,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v42);
        CValuePtr::Release((DirectUI::Value **)&ppvItem);
      }
    }
    else
    {
      v22 = SHChangeNotification_Lock(a3, (DWORD)a4, &pppidl, plEvent);
      if ( v22 )
      {
        CSimpleAppList::_OnChange(this, plEvent[0], (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl, v23);
        SHChangeNotification_Unlock(v22);
      }
      return 1;
    }
  }
  else
  {
    v35 = *((_QWORD *)this + 25);
    ppvItem = 0LL;
    if ( SHCreateItemWithParent(
           *(LPCITEMIDLIST *)(v35 + 24),
           0LL,
           a4,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppvItem) >= 0
      && (*(int (__fastcall **)(_QWORD, void *, __int64, LONG *))(**((_QWORD **)this + 29) + 48LL))(
           *((_QWORD *)this + 29),
           ppvItem,
           2LL,
           plEvent) >= 0 )
    {
      v36 = CLauncherSettings::GetScaleFactorForPart();
      DirectUI::Element::SetWidth(*(DirectUI::Element **)plEvent, 344 * v36 / 100);
      if ( (int)DirectUI::Element::Add(
                  this,
                  *(struct DirectUI::Element **)plEvent,
                  (int (*)(const void *, const void *))CSimpleAppList::_s_SortItemsProc) < 0 )
        DirectUI::Element::Destroy(*(DirectUI::Element **)plEvent, 0);
    }
    ILFree(a4);
    v37 = ppvItem;
    v7 = 1;
    if ( ppvItem )
    {
      ppvItem = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
    }
  }
  return v7;
}
