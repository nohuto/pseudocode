/*
 * XREFs of ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z
 *     ?DragLeave@CCDBurn@@UEAAJXZ
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::Drop(CCDBurn *this, struct IUnknown *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  bool v10; // zf
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  struct IUnknown *v13; // [rsp+28h] [rbp-30h] BYREF

  v7 = -2147024882;
  v8 = operator new(0x18uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    GetWindowFromSite(*((IUnknown **)this - 4), &phwnd);
    *((_QWORD *)this + 83) = phwnd;
    *v9 = (char *)this - 40;
    _InterlockedIncrement((volatile signed __int32 *)this + 22);
    LODWORD(phwnd) = 1;
    v13 = a2;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v9 + 1);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      (struct IUnknown *)v9 + 1,
      &GUID_0000010e_0000_0000_c000_000000000046,
      &v13,
      (int *)&phwnd);
    v10 = *((_DWORD *)this + 160) == 2;
    *((_DWORD *)v9 + 4) = v10;
    if ( v10 )
    {
      *((_DWORD *)this + 160) = 0;
    }
    *a5 = *((_DWORD *)this + 160);
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)CCDBurn::s_DropThread, v9, 0x28u, 0LL) )
    {
      v7 = 0;
    }
    else
    {
      CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)v9);
    }
  }
  CCDBurn::DragLeave(this);
  return v7;
}
