/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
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
  char **p_psz1; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int *v20; // rdx
  __int64 v21; // rbx
  unsigned __int16 v22; // ax
  __int64 Descendent; // r13
  __int64 v24; // rbx
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // r14
  unsigned int v27; // edx
  unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // rax
  struct DirectUI::Element *v30; // rsi
  __int64 v31; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 *v35; // [rsp+58h] [rbp-11h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-9h] BYREF
  PCWSTR psz1; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v38[10]; // [rsp+70h] [rbp+7h] BYREF
  struct IAutoplayHandler *v39; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v40; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v41; // [rsp+E0h] [rbp+77h]
  struct DirectUI::Element *v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  ObjectQuery = 0;
  if ( !IsWindow(*((HWND *)this + 28)) )
  {
    return (unsigned int)ObjectQuery;
  }
  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_180555608 > *(_DWORD *)(v4 + 4) )
  {
    Init_thread_header(&dword_180555608);
    if ( dword_180555608 == -1 )
    {
      dword_180554270 = 12;
      xmmword_180554260 = DEVPKEY_DeviceSetup_DCA_State;
      dword_180554290 = 100;
      xmmword_180554280 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      dword_1805542B0 = 116;
      xmmword_1805542A0 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      dword_1805542D0 = 105;
      xmmword_1805542C0 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      dword_1805542F0 = 106;
      xmmword_1805542E0 = DEVPKEY_DeviceContainer_DCA_Tile_Background;
      dword_180554274 = 1;
      qword_180554278 = 0LL;
      xmmword_180554300 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      dword_180554294 = 0;
      qword_180554298 = 0LL;
      dword_1805542B4 = 0;
      qword_1805542B8 = 0LL;
      dword_1805542D4 = 1;
      qword_1805542D8 = 0LL;
      dword_1805542F4 = 1;
      qword_1805542F8 = 0LL;
      dword_180554310 = 107;
      dword_180554314 = 1;
      qword_180554318 = 0LL;
      Init_thread_footer(&dword_180555608);
    }
  }
  LODWORD(v42) = DevGetObjectProperties(
                   2LL,
                   (__int64)this + 32,
                   4LL,
                   6LL,
                   (__int64)&xmmword_180554260,
                   (__int64)&v40,
                   (__int64)v38);
  ObjectQuery = (int)v42;
  v5 = (int)v42;
  if ( (int)v42 < 0 )
  {
    return (unsigned int)ObjectQuery;
  }
  v6 = 0LL;
  psz1 = 0LL;
  v7 = 0LL;
  psz2 = 0LL;
  pv = 0LL;
  v35 = 0LL;
  v41 = 0;
  LOBYTE(v39) = 0;
  if ( v40 != 6 )
  {
    ObjectQuery = -2147418113;
    goto LABEL_92;
  }
  v8 = 0;
  do
  {
    v9 = *(_DWORD *)(v38[0] + 48LL * v8 + 16);
    switch ( v9 )
    {
      case 12:
        v10 = *(_QWORD *)(v38[0] + 48LL * v8) - DEVPKEY_DeviceSetup_DCA_State;
        if ( !v10 )
        {
          v10 = *(_QWORD *)(v38[0] + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
        }
        if ( !v10 )
        {
          v11 = *(int **)(v38[0] + 48LL * v8 + 40);
          if ( v11 )
          {
            if ( *(_DWORD *)(v38[0] + 48LL * v8 + 32) == 7 )
            {
              v2 = *v11;
            }
          }
        }
        break;
      case 100:
        v12 = *(_QWORD *)(v38[0] + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
        if ( !v12 )
        {
          v12 = *(_QWORD *)(v38[0] + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
        }
        if ( !v12 )
        {
          v13 = *(const unsigned __int16 **)(v38[0] + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v38[0] + 48LL * v8 + 32) == 8210 )
            {
              v14 = -1LL;
              do
              {
                ++v14;
              }
              while ( v13[v14] );
              p_psz1 = (char **)&psz1;
LABEL_51:
              _AllocStringWorker<CTCoAllocPolicy>(6LL * v8, 0LL, v13, v14, (__int64)ppv, p_psz1);
            }
          }
        }
        break;
      case 116:
        v16 = *(_QWORD *)(v38[0] + 48LL * v8) - DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
        if ( !v16 )
        {
          v16 = *(_QWORD *)(v38[0] + 48LL * v8 + 8)
              - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
        }
        if ( !v16 )
        {
          v13 = *(const unsigned __int16 **)(v38[0] + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v38[0] + 48LL * v8 + 32) == 18 )
            {
              v14 = -1LL;
              do
              {
                ++v14;
              }
              while ( v13[v14] );
              p_psz1 = (char **)&psz2;
              goto LABEL_51;
            }
          }
        }
        break;
      case 107:
        v17 = *(_QWORD *)(v38[0] + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
        if ( !v17 )
        {
          v17 = *(_QWORD *)(v38[0] + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
        }
        if ( !v17 )
        {
          v13 = *(const unsigned __int16 **)(v38[0] + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v38[0] + 48LL * v8 + 32) == 18 )
            {
              v14 = -1LL;
              do
              {
                ++v14;
              }
              while ( v13[v14] );
              p_psz1 = (char **)&pv;
              goto LABEL_51;
            }
          }
        }
        break;
      case 105:
        v18 = *(_QWORD *)(v38[0] + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
        if ( !v18 )
        {
          v18 = *(_QWORD *)(v38[0] + 48LL * v8 + 8)
              - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
        }
        if ( !v18 )
        {
          v13 = *(const unsigned __int16 **)(v38[0] + 48LL * v8 + 40);
          if ( v13 )
          {
            if ( *(_DWORD *)(v38[0] + 48LL * v8 + 32) == 18 )
            {
              v14 = -1LL;
              do
              {
                ++v14;
              }
              while ( v13[v14] );
              p_psz1 = (char **)&v35;
              goto LABEL_51;
            }
          }
        }
        break;
      case 106:
        v19 = *(_QWORD *)(v38[0] + 48LL * v8) - DEVPKEY_DeviceContainer_DCA_Tile_Background;
        if ( !v19 )
        {
          v19 = *(_QWORD *)(v38[0] + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
        }
        if ( !v19 )
        {
          v20 = *(unsigned int **)(v38[0] + 48LL * v8 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v38[0] + 48LL * v8 + 32) == 7 )
            {
              v41 = *v20;
              LOBYTE(v39) = 1;
            }
          }
        }
        break;
    }
    ++v8;
  }
  while ( v8 < v40 );
  v7 = (WCHAR *)psz2;
  ObjectQuery = v5;
  v6 = (WCHAR *)psz1;
  if ( !StrCmpIW(psz1, psz2) )
  {
    if ( !v2 || v2 == 6 )
    {
      if ( dword_18055560C > *(_DWORD *)(v4 + 4) )
      {
        Init_thread_header(&dword_18055560C);
        if ( dword_18055560C == -1 )
        {
          dword_180554248 = 12;
          xmmword_180554238 = DEVPKEY_DeviceSetup_DCA_State;
          dword_18055424C = 1;
          qword_180554250 = 0LL;
          Init_thread_footer(&dword_18055560C);
        }
      }
      LODWORD(ppv) = 0;
      ObjectQuery = DevCreateObjectQuery(
                      2LL,
                      1LL,
                      1LL,
                      (__int64)&xmmword_180554238,
                      (__int64)ppv,
                      0LL,
                      (__int64)CAutoPlayHandlerChooser::DownloadStateChange,
                      (__int64)this,
                      (__int64)this + 288);
    }
    else
    {
      ObjectQuery = v5;
      if ( v2 == 1 )
      {
        if ( !*((_DWORD *)this + 37) )
        {
          v21 = *((_QWORD *)this + 29);
          v22 = StrToID((__int64)L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(v21, v22);
          v24 = *((_QWORD *)this + 29);
          v25 = StrToID((__int64)L"eRecommendedGroupItems");
          v26 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v24, v25);
          ObjectQuery = (int)v42;
          if ( Descendent )
          {
            if ( v26 )
            {
              v42 = 0LL;
              if ( (_BYTE)v39 )
              {
                v27 = v41;
              }
              else
              {
                v27 = ColorFromEnumI(20011LL);
              }
              v28 = v35;
              if ( !v35 )
              {
                v28 = (unsigned __int16 *)*((_QWORD *)this + 38);
              }
              v29 = (const unsigned __int16 *)pv;
              if ( !pv )
              {
                v29 = (const unsigned __int16 *)*((_QWORD *)this + 31);
              }
              ObjectQuery = AutoPlayTile::CreateAndInitInProgress(
                              (const struct CDUIResourceManager *)v28,
                              this,
                              v26,
                              *((const unsigned __int16 **)this + 2),
                              *((const unsigned __int16 **)this + 3),
                              v29,
                              (char *)v28,
                              v27,
                              &v42);
              if ( ObjectQuery >= 0 )
              {
                v30 = v42;
                ObjectQuery = DirectUI::Element::Add((__int64)v26, (__int64)v42);
                if ( ObjectQuery < 0
                  || (*((_QWORD *)this + 35) = v30,
                      ObjectQuery = DirectUI::Element::SetLayoutPos(Descendent, 1LL),
                      ObjectQuery < 0)
                  || (ObjectQuery = DirectUI::Element::SetLayoutPos((__int64)v26, 1LL), ObjectQuery < 0) )
                {
                  if ( v30 )
                  {
                    LOBYTE(v31) = 1;
                    DirectUI::Element::Destroy((__int64)v30, v31);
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
        v39 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
        ObjectQuery = CoCreateInstance(
                        &CLSID_AutoplayHandler,
                        0LL,
                        3u,
                        &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                        (LPVOID *)&v39);
        if ( ObjectQuery >= 0 )
        {
          ObjectQuery = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v39 + 24LL))(
                          v39,
                          *((_QWORD *)this + 3));
          if ( ObjectQuery >= 0 )
          {
            ObjectQuery = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v39 + 128LL))(
                            v39,
                            *((_QWORD *)this + 2));
            if ( ObjectQuery >= 0 )
            {
              ObjectQuery = CAutoPlayHandlerChooser::AddRecommendedHandler(this, v39);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
      }
    }
  }
LABEL_92:
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  CoTaskMemFree(pv);
  CoTaskMemFree(v35);
  DevFreeObjectProperties(v40, v38[0]);
  return (unsigned int)ObjectQuery;
}
