/*
 * XREFs of ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801CD194
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1801CDEF6 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180029D18 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180052E00 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CReadingPaneUpdateWorkItem::CreateInstance(
        const struct READINGPANE_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CFrameWorkItem *v4; // rax
  CFrameWorkItem *v5; // rdi
  int v6; // ebx
  CFrameWorkItem *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = (CFrameWorkItem *)operator new(0x60uLL);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem(v4);
    *(_QWORD *)v5 = &CReadingPaneUpdateWorkItem::`vftable';
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    *((_DWORD *)v5 + 20) = *(_DWORD *)a1;
    *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 1);
    v9 = 1;
    v8 = (CFrameWorkItem *)*((_QWORD *)a1 + 2);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)v5 + 8);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (__int64 *)v5 + 8,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v8,
           &v9);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v5)(
             v5,
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             a2);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
