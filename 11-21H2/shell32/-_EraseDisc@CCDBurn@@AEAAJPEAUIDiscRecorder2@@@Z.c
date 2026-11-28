/*
 * XREFs of ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180203E9C
 * Callers:
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180204170 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x1801FEC70 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18020A508 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x18020A554 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18020A5D0 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_EraseDisc(CCDBurn *this, struct IDiscRecorder2 *a2)
{
  HRESULT Instance; // edi
  OLECHAR *v5; // rbx
  IUnknown *v6; // rax
  CEraseEventHandler *v7; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  DWORD pdwCookie[2]; // [rsp+38h] [rbp-30h] BYREF

  CCDBurn::_SetStatus(this, 0x3121u);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0);
  punkTarget = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscFormat2Erase,
               0LL,
               0x17u,
               &GUID_27354156_8f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, struct IDiscRecorder2 *))punkTarget->lpVtbl[4].QueryInterface)(
                 punkTarget,
                 a2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punkTarget->lpVtbl[4].Release)(punkTarget, 0LL);
      if ( Instance >= 0 )
      {
        v5 = SysAllocString(L"Windows");
        Instance = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))punkTarget->lpVtbl[5].Release)(punkTarget, v5);
        SysFreeString(v5);
        if ( Instance >= 0 )
        {
          v6 = (IUnknown *)operator new(0x40uLL);
          *(_QWORD *)pdwCookie = v6;
          if ( v6 )
          {
            v6[1].lpVtbl = (struct IUnknownVtbl *)&IID_DDiscFormat2EraseEvents;
            v6[2].lpVtbl = (struct IUnknownVtbl *)&LIBID_IMAPI2;
            LODWORD(v6[3].lpVtbl) = 1;
            v6[4].lpVtbl = 0LL;
            v6->lpVtbl = (struct IUnknownVtbl *)&CEraseEventHandler::`vftable'{for `CImpIDispatch'};
            v6[5].lpVtbl = (struct IUnknownVtbl *)&CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
            LODWORD(v6[6].lpVtbl) = 1;
            v6[7].lpVtbl = (struct IUnknownVtbl *)this;
            _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
            v7 = (CEraseEventHandler *)&v6[5];
            Instance = ConnectToConnectionPoint(v6 + 5, &IID_DDiscFormat2EraseEvents, 1, punkTarget, pdwCookie, 0LL);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *))punkTarget->lpVtbl[6].AddRef)(punkTarget);
              ConnectToConnectionPoint(0LL, &IID_DDiscFormat2EraseEvents, 0, punkTarget, pdwCookie, 0LL);
            }
            CEraseEventHandler::Release(v7);
          }
          else
          {
            Instance = -2147024882;
          }
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punkTarget);
  return (unsigned int)Instance;
}
