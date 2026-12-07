/*
 * XREFs of ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??0CFrameWorkItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CReadingPaneUpdateWorkItem::CreateInstance(
        const struct READINGPANE_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  struct IUnknown *v4; // rax
  struct IUnknown *v5; // rdi
  int v6; // ebx
  struct IUnknown *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = (struct IUnknown *)operator new(0x60uLL);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem((CFrameWorkItem *)v4);
    v5->lpVtbl = (struct IUnknownVtbl *)&CReadingPaneUpdateWorkItem::`vftable';
    v5[8].lpVtbl = 0LL;
    v5[9].lpVtbl = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    LODWORD(v5[10].lpVtbl) = *(_DWORD *)a1;
    v5[11].lpVtbl = *(struct IUnknownVtbl **)((char *)a1 + 8);
    v9 = 1;
    v8 = (struct IUnknown *)*((_QWORD *)a1 + 2);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v5[8]);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (__int64 *)&v5[8],
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v8,
           &v9);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFrameWorkItem **))v5->lpVtbl->QueryInterface)(
             v5,
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             a2);
    }
    ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
