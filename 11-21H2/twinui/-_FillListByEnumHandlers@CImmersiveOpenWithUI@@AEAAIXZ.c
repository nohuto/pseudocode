/*
 * XREFs of ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18026BF24
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026CDB0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x180257894 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8e19a4a6e39738c2af61e80f31649a48___ @ 0x1802588BC (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHashPolicy_Dire.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x180264A30 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x18026549C (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CD.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x180269168 (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x18026A358 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18026B574 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x18026B8D8 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026BDB8 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     McTemplateU0qt_EventWriteTransfer @ 0x18026F15C (McTemplateU0qt_EventWriteTransfer.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803F9A5C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FillListByEnumHandlers(
        CImmersiveOpenWithUI *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rdx
  enum ASSOC_FILTER v8; // ebx
  unsigned int v9; // r15d
  HRESULT v10; // eax
  IEnumAssocHandlers *v11; // rbx
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rdi
  __int64 v13; // r8
  void *v14; // rbx
  int (__fastcall *v15)(void *, const wchar_t *, __int64, __int64, LPCWCH *); // rdi
  __int64 v16; // rax
  const WCHAR *v17; // rcx
  unsigned __int16 **v18; // r9
  __int64 *v19; // rbx
  __int64 v20; // rdx
  CImmersiveOpenWithUI::ElementData *v21; // rbx
  unsigned int v22; // ebx
  __int64 v23; // rax
  const unsigned __int16 *v25; // [rsp+30h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-20h] BYREF
  int cchCount1[2]; // [rsp+40h] [rbp-18h]
  __int64 v28; // [rsp+48h] [rbp-10h]
  IEnumAssocHandlers *ppEnumHandler; // [rsp+A0h] [rbp+48h] BYREF
  CImmersiveOpenWithUI::ElementData *v30; // [rsp+A8h] [rbp+50h] BYREF
  void *v31; // [rsp+B0h] [rbp+58h] BYREF
  void *ppv; // [rsp+B8h] [rbp+60h] BYREF

  v5 = 0;
  v6 = *((unsigned int *)this + 128);
  v7 = (unsigned int)v6;
  if ( !*((_BYTE *)this + 529) || (v6 & 1) != 0 )
    v8 = ASSOC_FILTER_NONE;
  else
    v8 = 0x2000;
  v9 = 0;
  if ( !*((_BYTE *)this + 545) )
  {
    ppEnumHandler = 0LL;
    if ( (v6 & 8) != 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
      v10 = SHAssocEnumHandlersForProtocolByApplicationInternal(
              *((_QWORD *)this + 43),
              (unsigned int)v8,
              &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
              &ppEnumHandler);
    }
    else if ( (v6 & 0x10) != 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
      v10 = SHAssocEnumHandlersForUrl(
              *((const unsigned __int16 **)this + 46),
              v8,
              0,
              &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
              (void **)&ppEnumHandler);
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
      v10 = SHAssocEnumHandlers(*((PCWSTR *)this + 43), v8, &ppEnumHandler);
    }
    if ( v10 >= 0 )
    {
      v30 = 0LL;
      while ( 1 )
      {
        v11 = ppEnumHandler;
        Next = ppEnumHandler->lpVtbl->Next;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, CImmersiveOpenWithUI::ElementData **, _QWORD))Next)(
               v11,
               1LL,
               &v30,
               0LL) )
        {
          break;
        }
        if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                    (DirectUI::Element **)this,
                    (struct IAssocHandler **)&v30,
                    0) >= 0 )
          ++v9;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
    v6 = *((unsigned int *)this + 128);
    v7 = v6;
  }
  v13 = (unsigned int)v6;
  if ( !(*((_DWORD *)this + 102) + *((_DWORD *)this + 99) + *((_DWORD *)this + 98)) )
  {
    if ( *((_BYTE *)this + 544) )
      goto LABEL_23;
    if ( (v6 & 0x10) == 0 )
    {
      *((_DWORD *)this + 137) |= 0x40u;
      v13 = (unsigned int)v7;
      *((_BYTE *)this + 531) = 1;
    }
  }
  if ( *((_BYTE *)this + 544) )
  {
LABEL_23:
    if ( (*((_BYTE *)this + 548) & 0x20) == 0 )
      goto LABEL_27;
  }
  if ( (v13 & 0x10) == 0 && WindowsStoreHelpers::ShouldAllowStore((WindowsStoreHelpers *)v6, v7, v13, a4) )
    *((_DWORD *)this + 137) |= 0x80u;
LABEL_27:
  if ( (*((_BYTE *)this + 512) & 0x10) != 0 )
  {
    *((_DWORD *)this + 137) |= 0x400u;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
    {
      v14 = ppv;
      lpString1 = 0LL;
      *(_QWORD *)cchCount1 = 0LL;
      v28 = 0LL;
      v15 = *(int (__fastcall **)(void *, const wchar_t *, __int64, __int64, LPCWCH *))(*(_QWORD *)ppv + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      *(_QWORD *)cchCount1 = -1LL;
      v28 = -1LL;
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
          if ( (*((_DWORD *)this + 128) & 0x810) == 0x810 )
          {
            v31 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &v31,
              0LL);
            if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                        *((ImmersiveAssociationHelpers **)this + 65),
                        L"http",
                        &v31,
                        v18) >= 0 )
            {
              v30 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
              if ( (int)SHCreateAssocHandler(64LL, L"http", v31, &v30) < 0 )
              {
                v25 = (const unsigned __int16 *)*((_QWORD *)this + 65);
                ppEnumHandler = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
                if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
                            (CallingAppHandler **)&ppEnumHandler,
                            &v25) >= 0
                  && (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                            (DirectUI::Element **)this,
                            (struct IAssocHandler **)&ppEnumHandler,
                            0) >= 0 )
                {
                  ++v9;
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
              }
              else if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                               (DirectUI::Element **)this,
                               (struct IAssocHandler **)&v30,
                               0) >= 0 )
              {
                ++v9;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
            }
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v31);
          }
          else
          {
            ppEnumHandler = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
            SHCreateAssocHandler(64LL, L"http", lpString1, &ppEnumHandler);
            if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(
                        (DirectUI::Element **)this,
                        (struct IAssocHandler **)&ppEnumHandler,
                        1) >= 0 )
              ++v9;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppEnumHandler);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  if ( *((char *)this + 548) < 0 && (int)CImmersiveOpenWithUI::_EnsureStoreAssocHandler(this) >= 0 )
  {
    if ( (int)CImmersiveOpenWithUI::_CreateElementForStoreTile(this, (struct DirectUI::Element **)&ppEnumHandler) < 0 )
      goto LABEL_68;
    v19 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
    {
      *v19 = *((_QWORD *)this + 202);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
      v19[1] = 0LL;
      *((_DWORD *)v19 + 4) = 16;
      v30 = (CImmersiveOpenWithUI::ElementData *)v19;
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (__int64)this + 424,
                  v20,
                  &ppEnumHandler,
                  &v30) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 28), (struct DirectUI::Element *)ppEnumHandler) >= 0 )
        {
          ++*((_DWORD *)this + 102);
          ++v9;
          goto LABEL_68;
        }
        CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (__int64)this + 424,
          (__int64)&ppEnumHandler);
      }
      v21 = v30;
    }
    else
    {
      v21 = 0LL;
    }
    DirectUI::Element::Destroy((DirectUI::Element *)ppEnumHandler, 0);
    if ( v21 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v21);
  }
  *((_DWORD *)this + 137) &= 0xFFFFFF5F;
LABEL_68:
  if ( *((_DWORD *)this + 103) )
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
  if ( (*((_BYTE *)this + 548) & 1) != 0 )
  {
    v7 = 1LL;
    LOBYTE(ppEnumHandler) = 0;
    if ( *((_QWORD *)this + 55) )
    {
      v22 = 0;
      do
      {
        if ( v22 >= *((_DWORD *)this + 107) )
          break;
        v6 = 3LL * v22;
        v23 = *((_QWORD *)this + 55);
        if ( *(_DWORD *)(v23 + 24LL * v22) == 1 )
          v7 = (unsigned int)CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8e19a4a6e39738c2af61e80f31649a48___(
                               (__int64)&ppEnumHandler,
                               (DirectUI::Element **)(v23 + 8 + 24LL * v22));
        ++v22;
      }
      while ( (_DWORD)v7 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LOBYTE(v5) = *((_QWORD *)this + 61) != 0LL;
    McTemplateU0qt_EventWriteTransfer(
      v6,
      v7,
      (unsigned int)(*((_DWORD *)this + 102) + *((_DWORD *)this + 99) + *((_DWORD *)this + 98)),
      v5);
  }
  return v9;
}
