/*
 * XREFs of ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x180200AFC
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180200E00 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x1801FEC30 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18020A508 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x18020A554 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18020A5D0 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_BurnJolietImage(CCDBurn *this, struct IFileSystemImage *a2, IUnknown *a3)
{
  HANDLE v6; // rax
  void *v7; // rsi
  HRESULT v8; // ebx
  IUnknown *v9; // rax
  CBurnEventHandler *v10; // r15
  _REASON_CONTEXT Context; // [rsp+30h] [rbp-50h] BYREF
  LONG value; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  DWORD pdwCookie[2]; // [rsp+68h] [rbp-18h] BYREF

  CCDBurn::_SetStatus(this, 0x311Cu);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0x14u);
  *((_QWORD *)this + 97) = 0LL;
  *((_DWORD *)this + 196) = 0;
  *((_DWORD *)this + 197) = 0;
  Context.Version = 0;
  Context.Flags = 2;
  Context.Reason.Detailed.LocalizedReasonModule = g_hinst;
  *(_OWORD *)(&Context.Reason.SimpleReasonString + 1) = 0xC507uLL;
  v6 = PowerCreateRequest(&Context);
  v7 = v6;
  if ( v6 != (HANDLE)-1LL )
    PowerSetRequest(v6, PowerRequestExecutionRequired);
  ((void (__fastcall *)(struct IFileSystemImage *, char *))a2->lpVtbl->get_SessionStartBlock)(a2, (char *)this + 788);
  v15 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IFileSystemImage *, __int64 *))a2->lpVtbl->CreateResultImage)(a2, &v15);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v14);
    if ( v8 >= 0 )
    {
      value = 0;
      if ( PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"WriteSpeed", &value) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))a3->lpVtbl[14].AddRef)(a3, (unsigned int)value, 0LL);
      v9 = (IUnknown *)operator new(0x40uLL);
      *(_QWORD *)pdwCookie = v9;
      if ( v9 )
      {
        v9[1].lpVtbl = (struct IUnknownVtbl *)&IID_DDiscFormat2DataEvents;
        v9[2].lpVtbl = (struct IUnknownVtbl *)&LIBID_IMAPI2;
        LODWORD(v9[3].lpVtbl) = 1;
        v9[4].lpVtbl = 0LL;
        v9->lpVtbl = (struct IUnknownVtbl *)&CBurnEventHandler::`vftable'{for `CImpIDispatch'};
        v9[5].lpVtbl = (struct IUnknownVtbl *)&CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
        LODWORD(v9[6].lpVtbl) = 1;
        v9[7].lpVtbl = (struct IUnknownVtbl *)this;
        _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
        v10 = (CBurnEventHandler *)&v9[5];
        v8 = ConnectToConnectionPoint(v9 + 5, &IID_DDiscFormat2DataEvents, 1, a3, pdwCookie, 0LL);
        if ( v8 >= 0 )
        {
          CCDBurn::_SetStatus(this, 0x311Bu);
          v8 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->lpVtbl[13].Release)(a3, v14);
          ConnectToConnectionPoint(0LL, &IID_DDiscFormat2DataEvents, 0, a3, pdwCookie, 0LL);
        }
        CBurnEventHandler::Release(v10);
      }
      else
      {
        v8 = -2147024882;
      }
    }
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v14);
  }
  if ( v7 != (void *)-1LL )
  {
    PowerClearRequest(v7, PowerRequestExecutionRequired);
    CloseHandle(v7);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  return (unsigned int)v8;
}
