/*
 * XREFs of ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x18054E918
 * Callers:
 *     ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18054E3CC (-GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJKPEAPEAUITypeInfo@@@Z @ 0x18054EB44 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJKPEAPEAUITypeInfo@@@Z.c)
 *     ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18054F9D0 (-Invoke@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@@3U3@B$.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x18054FBAC (-LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CComTypeInfoHolder::GetTI(ATL::CComTypeInfoHolder *this, LCID lcid)
{
  HRESULT NameCache; // esi
  struct IUnknown *v6; // rcx
  struct IUnknown *v7; // rdi
  _QWORD *v8; // rdi
  struct ITypeInfo *v9; // rdx
  struct IUnknown *v10; // [rsp+30h] [rbp-30h] BYREF
  ITypeLib *pptlib; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v12; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 3) && *((_QWORD *)this + 5) )
    return 0LL;
  NameCache = 0;
  EnterCriticalSection(&Buf1);
  if ( !*((_QWORD *)this + 3) )
  {
    NameCache = LoadRegTypeLib(
                  *((const GUID *const *)this + 1),
                  *((_WORD *)this + 8),
                  *((_WORD *)this + 9),
                  lcid,
                  &pptlib);
    if ( NameCache >= 0 )
    {
      v12 = 0LL;
      NameCache = ((__int64 (__fastcall *)(ITypeLib *, _QWORD, struct IUnknown **))pptlib->lpVtbl[2].QueryInterface)(
                    pptlib,
                    *(_QWORD *)this,
                    &v12);
      if ( NameCache >= 0 )
      {
        v6 = v12;
        v7 = v12;
        v10 = v12;
        if ( v12 )
        {
          ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->AddRef)(v12);
          v6 = v12;
        }
        v13 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))v6->lpVtbl->QueryInterface)(
               v6,
               &GUID_00020412_0000_0000_c000_000000000046,
               &v13) >= 0 )
        {
          ATL::AtlComPtrAssign(&v10, v13);
          v7 = v10;
        }
        v10 = 0LL;
        *((_QWORD *)this + 3) = v7;
        v8 = operator new(0x18uLL);
        if ( v8 )
        {
          *v8 = ATL::CComTypeInfoHolder::Cleanup;
          v8[1] = this;
          EnterCriticalSection(&Buf1);
          v8[2] = qword_1807586B8;
          qword_1807586B8 = v8;
          LeaveCriticalSection(&Buf1);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
      }
      ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
    }
  }
  v9 = (struct ITypeInfo *)*((_QWORD *)this + 3);
  if ( v9 )
  {
    if ( !*((_QWORD *)this + 5) )
      NameCache = ATL::CComTypeInfoHolder::LoadNameCache(this, v9);
  }
  LeaveCriticalSection(&Buf1);
  return (unsigned int)NameCache;
}
