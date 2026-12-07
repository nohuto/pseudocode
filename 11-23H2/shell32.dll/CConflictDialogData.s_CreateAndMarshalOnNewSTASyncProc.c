/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??0CConflictDialogData@@IEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(__int64 *lpThreadParameter)
{
  struct IUnknown *v2; // rax
  CConflictDialogData *v3; // rdi
  HANDLE EventW; // rax
  int Error; // ebx
  __int64 *v6; // rbx
  struct IUnknown *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v10; // [rsp+30h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
  }
  v2 = (struct IUnknown *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 && (v3 = CConflictDialogData::CConflictDialogData((CConflictDialogData *)v2)) != 0LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)v3 + 15) = EventW;
    if ( !EventW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_12;
      }
    }
    v10 = 0LL;
    Error = (**(__int64 (__fastcall ***)(CConflictDialogData *, GUID *, struct IUnknown **))v3)(
              v3,
              &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
              &v10);
    if ( Error >= 0 )
    {
      v6 = (__int64 *)*lpThreadParameter;
      v9 = 1;
      v8 = v10;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v6);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                v6,
                &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
                &v8,
                &v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
    if ( Error >= 0 )
    {
      ATL::CComPtr<CConflictDialogData>::Attach(lpThreadParameter + 2, (__int64)v3);
    }
    else
    {
LABEL_12:
      (*(void (__fastcall **)(CConflictDialogData *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    Error = -2147024882;
  }
  *(_DWORD *)lpThreadParameter[1] = Error;
  lpThreadParameter[1] = 0LL;
  *lpThreadParameter = 0LL;
  if ( Error < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      Error);
  }
  return 0LL;
}
