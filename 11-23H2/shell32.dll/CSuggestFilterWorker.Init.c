/*
 * XREFs of ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     SHGetIDListFromObject
 */

HRESULT __fastcall CSuggestFilterWorker::Init(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IUnknown *punk,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT result; // eax
  HDPA v10; // rax
  struct IUnknown *v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 92) = a2;
  *(_DWORD *)(a1 + 96) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 120) = a6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  v12 = 1;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)a7;
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a7 + 16);
  v11 = (struct IUnknown *)((a1 + 8) & -(__int64)(a1 != 0));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)(a1 + 152));
  result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (struct IUnknown *)(a1 + 152),
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             &v11,
             &v12);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1 + 112) = a8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    v10 = DPA_Create(64);
    *(_QWORD *)(a1 + 160) = v10;
    if ( v10 )
    {
      return SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 104));
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
