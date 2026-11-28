/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180487510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004ED24 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180487A00 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1804884FC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v2; // ebp
  CMarshaledInterface *v3; // rcx
  BOOL v4; // edi
  __int64 v5; // rdx
  HRESULT v6; // eax
  BOOL v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  IUnknown **v11; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  BOOL value; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    *(_DWORD *)(*((_QWORD *)this + 12) + 340LL) = 1;
    v3 = (CReadingPaneHostUpdateWorkItem *)((char *)this + 72);
    punk = 0LL;
    if ( *(_QWORD *)v3 )
    {
      v2 = CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk, 1);
      if ( v2 >= 0 )
      {
        v4 = 0;
        v5 = *(_QWORD *)(*((_QWORD *)this + 12) + 352LL);
        if ( v5 )
        {
          if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))punk->lpVtbl[2].AddRef)(
                 punk,
                 v5,
                 0x10000000LL,
                 &value) >= 0 )
            v4 = value;
        }
        else
        {
          v4 = 1;
        }
        v6 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", &value);
        v7 = value;
        if ( v6 < 0 )
          v7 = 0;
        if ( (unsigned int)IsReadingPaneEnabled()
          && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 12) + 344LL)) )
        {
          if ( !v4 && !*((_DWORD *)this + 23) && v7 )
            goto LABEL_26;
          if ( v7 )
            CReadingPaneModuleHost::_UnloadCurrentPreviewer(
              *((CReadingPaneModuleHost **)this + 12),
              *((struct IPropertyBag **)this + 13));
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v8,
              &Shell32_ReadingPaneModule_Load_Start,
              v9,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v15);
          if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*((_QWORD *)this + 12) + 320LL) + 24LL))(
                 *(_QWORD *)(*((_QWORD *)this + 12) + 320LL),
                 punk) < 0 )
            goto LABEL_26;
          PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
          v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 12) + 320LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 320LL));
          v11 = (IUnknown **)*((_QWORD *)this + 12);
          if ( v10 >= 0 )
          {
            IUnknown_Set(v11 + 44, punk);
            goto LABEL_26;
          }
        }
        else
        {
          if ( !v7 )
            goto LABEL_26;
          v11 = (IUnknown **)*((_QWORD *)this + 12);
        }
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          (CReadingPaneModuleHost *)v11,
          *((struct IPropertyBag **)this + 13));
      }
    }
    else
    {
      v2 = -2147467259;
    }
LABEL_26:
    *(_DWORD *)(*((_QWORD *)this + 12) + 340LL) = 0;
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  }
  *(_DWORD *)(*((_QWORD *)this + 12) + 336LL) = 0;
  return (unsigned int)v2;
}
