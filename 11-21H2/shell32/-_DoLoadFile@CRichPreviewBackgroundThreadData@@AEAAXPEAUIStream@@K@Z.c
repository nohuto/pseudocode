/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x18052F7C4
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180530700 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CfSetThreadExplicitHydrationMode @ 0x18017D996 (CfSetThreadExplicitHydrationMode.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x1802F4FFC (SHExtCoCreateLocalServerLowIL.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180405200 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18052F70C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x18052FE84 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180530484 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180530518 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18053054C (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  IUnknown **v11; // rdi
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rdx
  struct _GUID *v14; // rcx
  int Instance; // eax
  IUnknown *v16; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-28h] BYREF

  CfSetThreadExplicitHydrationMode(1);
  *((_DWORD *)this + 26) = a3;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( !AllowPreviewForItem((struct IShellItem *)ppv) )
    {
      InterfaceAndReleaseStream = -2147467259;
      goto LABEL_18;
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, v7);
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_18:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_19;
    }
    v11 = (IUnknown **)((char *)this + 112);
    v12 = *((_QWORD *)this + 14);
    if ( v12 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
        IUnknown_SetSite(*v11, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
        *((_DWORD *)this + 17) = 0;
      }
    }
    else
    {
      v14 = (struct _GUID *)((char *)this + 72);
      if ( (*((_DWORD *)this + 22) & 0x4000000) != 0 )
        Instance = _SHCoCreateInstance(
                     v14,
                     0LL,
                     4u,
                     1,
                     2u,
                     &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (LPVOID *)this + 14);
      else
        Instance = SHExtCoCreateLocalServerLowIL(v14, v8, v9, v10, (LPVOID *)this + 14);
      InterfaceAndReleaseStream = Instance;
      if ( Instance < 0 )
      {
        CRichPreviewBackgroundThreadData::_NotifyError(this, -2147217662);
LABEL_16:
        CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v13);
        goto LABEL_18;
      }
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(
                                  this,
                                  (struct IShellItem *)ppv,
                                  v9);
    if ( InterfaceAndReleaseStream < 0 )
    {
      v16 = *v11;
      *v11 = 0LL;
      if ( v16 )
        ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
    }
    else
    {
      IUnknown_SetSite(
        *v11,
        (IUnknown *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      *((_DWORD *)this + 17) = 1;
    }
    goto LABEL_16;
  }
LABEL_19:
  PostMessageW(*((HWND *)this + 3), 0x414u, *((unsigned int *)this + 26), InterfaceAndReleaseStream);
  CfSetThreadExplicitHydrationMode(0);
}
