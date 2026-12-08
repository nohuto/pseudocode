/*
 * XREFs of ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 * Callers:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     SHFormatResMessageArgAlloc
 *     WPP_SF_
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromContentHandler(
        CAutoplayDialog *this,
        struct IAutoplayContentHandler *a2,
        int a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v7)(struct IAutoplayContentHandler *, struct IAutoplayHandlerList **); // rbx
  int v8; // ebx
  int v9; // esi
  HLOCAL v10; // r8
  struct IAutoplayHandlerList *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  int v13; // [rsp+68h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+48h] BYREF

  v3 = *(_QWORD *)a2;
  v12[0] = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IAutoplayContentHandler *, struct IAutoplayHandlerList **))(v3 + 120);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
  v8 = v7(a2, v12);
  if ( v8 >= 0 )
  {
    v9 = 4;
    if ( (*((_DWORD *)this + 88) & 0x20CE) != 0
      && (*((_DWORD *)this + 88) & 0xFFFFDF31) == 0
      && (*(int (__fastcall **)(struct IAutoplayHandlerList *, const wchar_t *, HLOCAL *))(*(_QWORD *)v12[0] + 40LL))(
           v12[0],
           L"MSOpenFolder",
           &hMem) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)v12[0] + 56LL))(
           v12[0],
           (unsigned int)hMem) >= 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[1].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x14u, (__int64)&WPP_e749d865168d34635d0bc124a43c07cf_Traceguids);
    }
    if ( *((_QWORD *)this + 3) )
    {
      CAutoplayDialog::_TryAddRecommendedFromList(this, v12[0]);
    }
    v8 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v13);
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      hMem = 0LL;
      if ( (v13 & 1) != 0 )
      {
        *((_DWORD *)this + 82) |= 8u;
        CAutoPlayHandlerChooser::ShowOtherChoicesHeader(this);
        v8 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, (unsigned int)(a3 != 0) + 9926, (WCHAR *)&hMem);
        v9 = 3;
        if ( v8 < 0 )
        {
LABEL_20:
          LocalFree(hMem);
          goto LABEL_21;
        }
        v10 = hMem;
      }
      else if ( (v13 & 0x8000) != 0 )
      {
        v9 = 5;
      }
      v8 = CAutoPlayHandlerChooser::AddHandlerGroup((__int64)this, (__int64 *)v12[0], (__int64)v10, v9);
      if ( v8 >= 0 && (v13 & 0x8000) != 0 )
      {
        CAutoplayDialog::_CountGeneralHandlers(this, v12[0]);
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
  return (unsigned int)v8;
}
