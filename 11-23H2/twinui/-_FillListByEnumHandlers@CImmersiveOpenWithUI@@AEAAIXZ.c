/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18028349C
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802843A8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x18026C9D0 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_76f8a25bbad76c808e6f91738ccd0de9___ @ 0x18026D90C (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHashPolicy_Dire.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x18027BB60 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?AddElementForSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027BB9C (-AddElementForSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18027C86C (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x18028088C (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x180281AC8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180282CDC (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180283040 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180283308 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     McTemplateU0qt_EventWriteTransfer @ 0x1802865F4 (McTemplateU0qt_EventWriteTransfer.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803FC2CC (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(
        CImmersiveOpenWithUI *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // r14d
  WindowsStoreHelpers *v6; // rcx
  enum ASSOC_FILTER v7; // ebx
  unsigned int v8; // r12d
  HRESULT v9; // eax
  IEnumAssocHandlers *v10; // rbx
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rdi
  __int64 v12; // rdx
  unsigned int *v13; // r15
  void *v14; // rbx
  int (__fastcall *v15)(void *, const wchar_t *, __int64, __int64, LPCWCH *); // rdi
  __int64 v16; // rax
  const WCHAR *v17; // rcx
  unsigned __int16 **v18; // r9
  int v19; // eax
  int AppProgIdForProtocol; // eax
  IEnumAssocHandlers *v21; // rbx
  unsigned int v22; // eax
  __int64 *v23; // rbx
  __int64 v24; // rdx
  CImmersiveOpenWithUI::ElementData *v25; // rbx
  int v26; // eax
  unsigned int v27; // ebx
  int v29; // r8d
  unsigned int v30; // ebx
  int v31; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-20h]
  __int64 v34; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  IEnumAssocHandlers *ppEnumHandler; // [rsp+A0h] [rbp+48h] BYREF
  CImmersiveOpenWithUI::ElementData *v37; // [rsp+A8h] [rbp+50h] BYREF
  void *ppv; // [rsp+B0h] [rbp+58h] BYREF
  const unsigned __int16 *v39; // [rsp+B8h] [rbp+60h] BYREF

  v5 = 0;
  v6 = (WindowsStoreHelpers *)*((unsigned int *)this + 130);
  if ( !*((_BYTE *)this + 537) || (v7 = 0x2000, ((unsigned __int8)v6 & 1) != 0) )
    v7 = ASSOC_FILTER_NONE;
  v8 = 0;
  if ( !*((_BYTE *)this + 553) )
  {
    ppEnumHandler = 0LL;
    if ( ((unsigned __int8)v6 & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
      v9 = SHAssocEnumHandlersForProtocolByApplicationInternal(
             *((_QWORD *)this + 43),
             (unsigned int)v7,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             &ppEnumHandler);
    }
    else if ( ((unsigned __int8)v6 & 0x10) != 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
      v9 = SHAssocEnumHandlersForUrl(
             *((const unsigned __int16 **)this + 46),
             v7,
             0,
             &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
             (void **)&ppEnumHandler);
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
      v9 = SHAssocEnumHandlers(*((PCWSTR *)this + 43), v7, &ppEnumHandler);
    }
    if ( v9 >= 0 )
    {
      v37 = 0LL;
      while ( 1 )
      {
        v10 = ppEnumHandler;
        Next = ppEnumHandler->lpVtbl->Next;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
        if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, CImmersiveOpenWithUI::ElementData **, _QWORD))Next)(
               v10,
               1LL,
               &v37,
               0LL) )
        {
          break;
        }
        if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                    (DirectUI::Element **)this,
                    (struct IAssocHandler **)&v37,
                    0) >= 0 )
          ++v8;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
    v6 = (WindowsStoreHelpers *)*((unsigned int *)this + 130);
  }
  v12 = (unsigned int)v6;
  if ( !(*((_DWORD *)this + 102) + *((_DWORD *)this + 99) + *((_DWORD *)this + 98)) )
  {
    if ( *((_BYTE *)this + 552) )
      goto LABEL_22;
    if ( ((unsigned __int8)v6 & 0x10) == 0 )
    {
      *((_DWORD *)this + 139) |= 0x40u;
      v12 = *((unsigned int *)this + 130);
      *((_BYTE *)this + 539) = 1;
    }
  }
  if ( *((_BYTE *)this + 552) )
  {
LABEL_22:
    v13 = (unsigned int *)((char *)this + 556);
    if ( (*((_BYTE *)this + 556) & 0x20) == 0 )
      goto LABEL_28;
    goto LABEL_25;
  }
  v13 = (unsigned int *)((char *)this + 556);
LABEL_25:
  if ( (v12 & 0x10) == 0 && WindowsStoreHelpers::ShouldAllowStore(v6, v12, a3, a4) )
    *v13 |= 0x80u;
LABEL_28:
  if ( (*((_BYTE *)this + 520) & 0x10) != 0 )
  {
    *v13 |= 0x400u;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
    {
      v14 = ppv;
      lpString1 = 0LL;
      *(_QWORD *)cchCount1 = 0LL;
      v34 = 0LL;
      v15 = *(int (__fastcall **)(void *, const wchar_t *, __int64, __int64, LPCWCH *))(*(_QWORD *)ppv + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      *(_QWORD *)cchCount1 = -1LL;
      v34 = -1LL;
      if ( v15(v14, L"http", 1LL, 1LL, &lpString1) >= 0 )
      {
        LODWORD(v16) = cchCount1[0];
        if ( *(_QWORD *)cchCount1 == -1LL )
        {
          if ( lpString1 )
          {
            v16 = -1LL;
            do
              ++v16;
            while ( lpString1[v16] );
          }
          else
          {
            LODWORD(v16) = 0;
          }
        }
        v17 = &pszDefault;
        if ( lpString1 )
          v17 = lpString1;
        if ( CompareStringOrdinal(v17, v16, L"Undecided", -1, 0) != 2 )
        {
          v19 = *((_DWORD *)this + 130) & 0x810;
          ppEnumHandler = 0LL;
          if ( v19 == 2064 )
          {
            AppProgIdForProtocol = ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                                     *((ImmersiveAssociationHelpers **)this + 66),
                                     L"http",
                                     (void **)&ppEnumHandler,
                                     v18);
            v21 = ppEnumHandler;
            if ( AppProgIdForProtocol >= 0 )
            {
              v37 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
              if ( (int)SHCreateAssocHandler(64LL, L"http", v21, &v37) < 0 )
              {
                v39 = (const unsigned __int16 *)*((_QWORD *)this + 66);
                ppEnumHandler = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
                if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
                            (CallingAppHandler **)&ppEnumHandler,
                            &v39) >= 0
                  && (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                            (DirectUI::Element **)this,
                            (struct IAssocHandler **)&ppEnumHandler,
                            0) >= 0 )
                {
                  ++v8;
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
              }
              else if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                               (DirectUI::Element **)this,
                               (struct IAssocHandler **)&v37,
                               0) >= 0 )
              {
                ++v8;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
            }
            if ( v21 )
              CoTaskMemFree(v21);
          }
          else
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
            SHCreateAssocHandler(64LL, L"http", lpString1, &ppEnumHandler);
            if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                        (DirectUI::Element **)this,
                        (struct IAssocHandler **)&ppEnumHandler,
                        1) >= 0 )
              ++v8;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  v22 = *v13;
  if ( (*v13 & 0x80u) == 0 )
    goto LABEL_71;
  if ( (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler(this) < 0 )
  {
    v22 = *v13;
LABEL_71:
    *v13 = v22 & 0xFFFFFF5F;
    goto LABEL_72;
  }
  if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile(this, (struct DirectUI::Element **)&ppEnumHandler) < 0 )
    goto LABEL_72;
  v23 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v23 )
  {
    *v23 = *((_QWORD *)this + 203);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v23);
    v23[1] = 0LL;
    *((_DWORD *)v23 + 4) = 16;
    v37 = (CImmersiveOpenWithUI::ElementData *)v23;
    if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (__int64)this + 432,
                v24,
                (unsigned __int8 *)&ppEnumHandler,
                &v37) >= 0 )
    {
      if ( (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 28), (struct DirectUI::Element *)ppEnumHandler) >= 0 )
      {
        ++*((_DWORD *)this + 102);
        ++*((_DWORD *)this + 103);
        ++v8;
        goto LABEL_72;
      }
      CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        (__int64)this + 432,
        (unsigned __int8 *)&ppEnumHandler);
    }
    v25 = v37;
  }
  else
  {
    v25 = 0LL;
  }
  DirectUI::Element::Destroy((DirectUI::Element *)ppEnumHandler, 0);
  if ( v25 )
    CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v25);
  *v13 &= 0xFFFFFF5F;
LABEL_72:
  if ( (*v13 & 0x2000) != 0 )
  {
    v26 = CImmersiveOpenWithUI::AddElementForSearchWebTile(this, v12, a3);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB88,
        (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v26);
      return v27;
    }
    ++v8;
  }
  if ( *((_DWORD *)this + 104) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 29),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *((_DWORD *)this + 102) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 28),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( *((_DWORD *)this + 100) )
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 25),
      (int (*)(const void *, const void *))CImmersiveOpenWithUI::s_SortCallback);
  if ( (*(_BYTE *)v13 & 1) != 0 )
  {
    v6 = (WindowsStoreHelpers *)*((_QWORD *)this + 56);
    v29 = 1;
    LOBYTE(ppEnumHandler) = 0;
    if ( v6 )
    {
      v30 = 0;
      do
      {
        if ( v30 >= *((_DWORD *)this + 109) )
          break;
        v12 = 3LL * v30;
        if ( *((_DWORD *)v6 + 6 * v30) == 1 )
        {
          v31 = CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_76f8a25bbad76c808e6f91738ccd0de9___(
                  (__int64)&ppEnumHandler,
                  (DirectUI::Element **)v6 + 3 * v30 + 1);
          v6 = (WindowsStoreHelpers *)*((_QWORD *)this + 56);
          v29 = v31;
        }
        ++v30;
      }
      while ( v29 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(v5) = *((_QWORD *)this + 62) != 0LL;
    McTemplateU0qt_EventWriteTransfer(
      v6,
      v12,
      (unsigned int)(*((_DWORD *)this + 98) + *((_DWORD *)this + 99) + *((_DWORD *)this + 102)),
      v5);
  }
  return v8;
}
