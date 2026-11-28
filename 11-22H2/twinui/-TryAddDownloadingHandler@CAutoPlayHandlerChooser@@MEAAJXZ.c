/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18019A220
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18019EE80 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x180197D90 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x180198308 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18019A9C8 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::TryAddDownloadingHandler(CAutoPlayHandlerChooser *this)
{
  int v2; // esi
  int ObjectQuery; // ebx
  __int64 v4; // r13
  int v5; // r14d
  WCHAR *v6; // r15
  WCHAR *v7; // r12
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rdx
  int *v11; // rdx
  __int64 v12; // rdx
  const unsigned __int16 *v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int16 **p_psz1; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int *v20; // rdx
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *Descendent; // r13
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // r14
  unsigned int v27; // edx
  unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // rax
  DirectUI::Element *v30; // rsi
  LPVOID *ppv; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *v34; // [rsp+58h] [rbp-11h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-9h] BYREF
  PCWSTR psz1; // [rsp+68h] [rbp-1h] BYREF
  __int64 v37; // [rsp+70h] [rbp+7h]
  struct IAutoplayHandler *v38; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v39; // [rsp+D8h] [rbp+6Fh]
  unsigned int v40; // [rsp+E0h] [rbp+77h]
  struct DirectUI::Element *v41; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  ObjectQuery = 0;
  if ( !IsWindow(*((HWND *)this + 28)) )
    return (unsigned int)ObjectQuery;
  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_180556648 > *(_DWORD *)(v4 + 4) )
  {
    Init_thread_header(&dword_180556648);
    if ( dword_180556648 == -1 )
    {
      dword_1805552B0 = 12;
      xmmword_1805552A0 = DEVPKEY_DeviceSetup_DCA_State;
      dword_1805552D0 = 100;
      xmmword_1805552C0 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      dword_1805552F0 = 116;
      xmmword_1805552E0 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      dword_180555310 = 105;
      xmmword_180555300 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      dword_180555330 = 106;
      xmmword_180555320 = DEVPKEY_DeviceContainer_DCA_Tile_Background;
      dword_1805552B4 = 1;
      qword_1805552B8 = 0LL;
      xmmword_180555340 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      dword_1805552D4 = 0;
      qword_1805552D8 = 0LL;
      dword_1805552F4 = 0;
      qword_1805552F8 = 0LL;
      dword_180555314 = 1;
      qword_180555318 = 0LL;
      dword_180555334 = 1;
      qword_180555338 = 0LL;
      dword_180555350 = 107;
      dword_180555354 = 1;
      qword_180555358 = 0LL;
      Init_thread_footer(&dword_180556648);
    }
  }
  ppv = (LPVOID *)&xmmword_1805552A0;
  LODWORD(v41) = DevGetObjectProperties(2LL, (char *)this + 32, 4LL, 6LL);
  ObjectQuery = (int)v41;
  v5 = (int)v41;
  if ( (int)v41 < 0 )
    return (unsigned int)ObjectQuery;
  v6 = 0LL;
  psz1 = 0LL;
  v7 = 0LL;
  psz2 = 0LL;
  pv = 0LL;
  v34 = 0LL;
  v40 = 0;
  LOBYTE(v38) = 0;
  if ( v39 != 6 )
  {
    ObjectQuery = -2147418113;
    goto LABEL_92;
  }
  v8 = 0;
  do
  {
    v9 = *(_DWORD *)(v37 + 48LL * v8 + 16);
    switch ( v9 )
    {
      case 12:
        v10 = *(_QWORD *)(v37 + 48LL * v8) - DEVPKEY_DeviceSetup_DCA_State;
        if ( !v10 )
          v10 = *(_QWORD *)(v37 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
        if ( !v10 )
        {
          v11 = *(int **)(v37 + 48LL * v8 + 40);
          if ( v11 )
          {
            if ( *(_DWORD *)(v37 + 48LL * v8 + 32) == 7 )
              v2 = *v11;
          }
        }
        break;
      case 100:
        v12 = *(_QWORD *)(v37 + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
        if ( !v12 )
          v12 = *(_QWORD *)(v37 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
        if ( !v12 )
        {
          v13 = *(const unsigned __int16 **)(v37 + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v37 + 48LL * v8 + 32) == 8210 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v13[v14] );
              p_psz1 = (unsigned __int16 **)&psz1;
LABEL_51:
              _AllocStringWorker<CTCoAllocPolicy>(6LL * v8, 0LL, v13, v14, (__int64)ppv, p_psz1);
            }
          }
        }
        break;
      case 116:
        v16 = *(_QWORD *)(v37 + 48LL * v8) - DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
        if ( !v16 )
          v16 = *(_QWORD *)(v37 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
        if ( !v16 )
        {
          v13 = *(const unsigned __int16 **)(v37 + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v37 + 48LL * v8 + 32) == 18 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v13[v14] );
              p_psz1 = (unsigned __int16 **)&psz2;
              goto LABEL_51;
            }
          }
        }
        break;
      case 107:
        v17 = *(_QWORD *)(v37 + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
        if ( !v17 )
          v17 = *(_QWORD *)(v37 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
        if ( !v17 )
        {
          v13 = *(const unsigned __int16 **)(v37 + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v37 + 48LL * v8 + 32) == 18 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v13[v14] );
              p_psz1 = (unsigned __int16 **)&pv;
              goto LABEL_51;
            }
          }
        }
        break;
      case 105:
        v18 = *(_QWORD *)(v37 + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
        if ( !v18 )
          v18 = *(_QWORD *)(v37 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
        if ( !v18 )
        {
          v13 = *(const unsigned __int16 **)(v37 + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v37 + 48LL * v8 + 32) == 18 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v13[v14] );
              p_psz1 = &v34;
              goto LABEL_51;
            }
          }
        }
        break;
      case 106:
        v19 = *(_QWORD *)(v37 + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_Tile_Background;
        if ( !v19 )
          v19 = *(_QWORD *)(v37 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
        if ( !v19 )
        {
          v20 = *(unsigned int **)(v37 + 48LL * v8 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v37 + 48LL * v8 + 32) == 7 )
            {
              v40 = *v20;
              LOBYTE(v38) = 1;
            }
          }
        }
        break;
    }
    ++v8;
  }
  while ( v8 < v39 );
  v7 = (WCHAR *)psz2;
  ObjectQuery = v5;
  v6 = (WCHAR *)psz1;
  if ( !StrCmpIW(psz1, psz2) )
  {
    if ( !v2 || v2 == 6 )
    {
      if ( dword_18055664C > *(_DWORD *)(v4 + 4) )
      {
        Init_thread_header(&dword_18055664C);
        if ( dword_18055664C == -1 )
        {
          dword_180555288 = 12;
          xmmword_180555278 = DEVPKEY_DeviceSetup_DCA_State;
          dword_18055528C = 1;
          qword_180555290 = 0LL;
          Init_thread_footer(&dword_18055664C);
        }
      }
      ObjectQuery = DevCreateObjectQuery(
                      2LL,
                      1LL,
                      1LL,
                      &xmmword_180555278,
                      0,
                      0LL,
                      CAutoPlayHandlerChooser::DownloadStateChange,
                      this,
                      (char *)this + 288);
    }
    else
    {
      ObjectQuery = v5;
      if ( v2 == 1 )
      {
        if ( !*((_DWORD *)this + 37) )
        {
          v21 = (DirectUI::Element *)*((_QWORD *)this + 29);
          v22 = StrToID(L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(v21, v22);
          v24 = (DirectUI::Element *)*((_QWORD *)this + 29);
          v25 = StrToID(L"eRecommendedGroupItems");
          v26 = DirectUI::Element::FindDescendent(v24, v25);
          ObjectQuery = (int)v41;
          if ( Descendent )
          {
            if ( v26 )
            {
              v41 = 0LL;
              if ( (_BYTE)v38 )
                v27 = v40;
              else
                v27 = ColorFromEnumI(20011LL);
              v28 = v34;
              if ( !v34 )
                v28 = (unsigned __int16 *)*((_QWORD *)this + 38);
              v29 = (const unsigned __int16 *)pv;
              if ( !pv )
                v29 = (const unsigned __int16 *)*((_QWORD *)this + 31);
              ObjectQuery = AutoPlayTile::CreateAndInitInProgress(
                              (const struct CDUIResourceManager *)v28,
                              this,
                              v26,
                              *((const unsigned __int16 **)this + 2),
                              *((const unsigned __int16 **)this + 3),
                              v29,
                              v28,
                              v27,
                              &v41);
              if ( ObjectQuery >= 0 )
              {
                v30 = v41;
                ObjectQuery = DirectUI::Element::Add(v26, v41);
                if ( ObjectQuery < 0
                  || (*((_QWORD *)this + 35) = v30,
                      ObjectQuery = DirectUI::Element::SetLayoutPos(Descendent, 1),
                      ObjectQuery < 0)
                  || (ObjectQuery = DirectUI::Element::SetLayoutPos(v26, 1), ObjectQuery < 0) )
                {
                  if ( v30 )
                  {
                    DirectUI::Element::Destroy(v30, 1);
                    *((_QWORD *)this + 35) = 0LL;
                  }
                }
                else
                {
                  *((_DWORD *)this + 37) = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
                  (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 160LL))(this);
                }
              }
            }
          }
        }
      }
      else if ( v2 == 4 )
      {
        v38 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
        ObjectQuery = CoCreateInstance(
                        &CLSID_AutoplayHandler,
                        0LL,
                        3u,
                        &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                        (LPVOID *)&v38);
        if ( ObjectQuery >= 0 )
        {
          ObjectQuery = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v38 + 24LL))(
                          v38,
                          *((_QWORD *)this + 3));
          if ( ObjectQuery >= 0 )
          {
            ObjectQuery = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v38 + 128LL))(
                            v38,
                            *((_QWORD *)this + 2));
            if ( ObjectQuery >= 0 )
              ObjectQuery = CAutoPlayHandlerChooser::AddRecommendedHandler(this, v38);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
      }
    }
  }
LABEL_92:
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  CoTaskMemFree(pv);
  CoTaskMemFree(v34);
  DevFreeObjectProperties(v39, v37);
  return (unsigned int)ObjectQuery;
}
