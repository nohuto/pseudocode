/*
 * XREFs of ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1804FC944
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1804FBE50 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1802987E4 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall CLinguisticAlternativeGenerator::_ContainsConvertedText(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfRange *a4)
{
  bool v8; // si
  HRESULT (__stdcall *GetProperty)(ITfContext *, const GUID *const, ITfProperty **); // rbx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, __int64 *, struct ITfRange *); // rdi
  __int64 v12; // rbx
  unsigned int (__fastcall *v13)(__int64, __int64, __int64 *, _BYTE *); // rdi
  int v14; // ebx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _BYTE *, __int64 *, _BYTE *); // rbx
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-89h] BYREF
  __int64 v20; // [rsp+38h] [rbp-81h] BYREF
  __int64 v21; // [rsp+40h] [rbp-79h] BYREF
  __int64 v22; // [rsp+48h] [rbp-71h] BYREF
  __int64 v23; // [rsp+50h] [rbp-69h] BYREF
  VARIANTARG v24; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v25[8]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v27[16]; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v28[32]; // [rsp+98h] [rbp-21h] BYREF
  int v29; // [rsp+B8h] [rbp-1h]

  v8 = 0;
  v19 = 0LL;
  GetProperty = a2->lpVtbl->GetProperty;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  if ( ((int (__fastcall *)(struct ITfContext *, GUID *, __int64 *))GetProperty)(a2, &GUID_PROP_ATTRIBUTE, &v19) >= 0 )
  {
    v23 = 0LL;
    if ( ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
           &v23) >= 0 )
    {
      v22 = 0LL;
      v10 = v19;
      v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *, struct ITfRange *))(*(_QWORD *)v19 + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      if ( v11(v10, a3, &v22, a4) >= 0 )
      {
        v21 = 0LL;
        do
        {
          if ( v8 )
            break;
          v12 = v22;
          v13 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v22 + 32LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
          if ( v13(v12, 1LL, &v21, v25) )
            break;
          memset(&v24, 0, sizeof(v24));
          v24.vt = 0;
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, VARIANTARG *))(*(_QWORD *)v19 + 40LL))(
                  v19,
                  a3,
                  v21,
                  &v24);
          if ( v14 >= 0 && v24.vt == 3 )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 5) + 120LL))(
                    *((_QWORD *)this + 5),
                    v24.cyVal.Lo,
                    v26);
            if ( v14 >= 0 )
            {
              v20 = 0LL;
              v15 = *((_QWORD *)this + 6);
              v16 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *, _BYTE *))(*(_QWORD *)v15 + 40LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
              v14 = v16(v15, v26, &v20, v27);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 40LL))(v20, v28);
                if ( v14 >= 0 )
                  v8 = (unsigned int)(v29 - 1) <= 2;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
            }
          }
          ATL::CComVariant::Clear(&v24);
        }
        while ( v14 >= 0 );
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    }
    v17 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return v8;
}
