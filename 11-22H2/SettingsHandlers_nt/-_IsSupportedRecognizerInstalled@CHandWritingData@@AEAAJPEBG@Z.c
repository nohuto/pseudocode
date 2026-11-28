/*
 * XREFs of ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x1800EE520
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800EE378 (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHandWritingData::_IsSupportedRecognizerInstalled(
        CHandWritingData *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  HSTRING_HEADER *v4; // rax
  HRESULT v5; // ebx
  unsigned int i; // esi
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, __int64 *); // rdi
  __int64 v9; // rdi
  SAFEARRAY *parray; // rcx
  __int16 *v11; // r8
  int v13; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 v16; // [rsp+48h] [rbp-38h] BYREF
  void *ppvData; // [rsp+50h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-28h] BYREF

  ppv = a2;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&pvarg, (const WCHAR **)&ppv, a3);
  if ( (int)LcidFromBcp47(v4[1].Reserved.Reserved1, &v16) < 0 )
  {
    return 0;
  }
  else
  {
    ppv = 0LL;
    v15 = 0LL;
    v13 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_InkRecognizers, 0LL, 0x17u, &GUID_9ccc4f12_b0b7_4a8b_bf58_4aeca4e8cefd, &ppv) < 0 )
    {
      v5 = 0;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v13);
      for ( i = 0; (int)i < v13; ++i )
      {
        if ( v5 < 0 || *((_BYTE *)this + 2048) )
          break;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v7 = ppv;
        v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v5 = v8(v7, i, &v15);
        VariantInit(&pvarg);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v15 + 80LL))(v15, &pvarg);
          if ( v5 >= 0 && (pvarg.vt & 0x2000) != 0 && pvarg.llVal && *(_DWORD *)(pvarg.llVal + 24) )
          {
            v9 = 0LL;
            v5 = SafeArrayAccessData(pvarg.parray, &ppvData);
            parray = pvarg.parray;
            if ( v5 >= 0 && *(_DWORD *)(pvarg.llVal + 24) )
            {
              v11 = (__int16 *)ppvData;
              do
              {
                if ( *((_BYTE *)this + 2048) )
                  break;
                *((_BYTE *)this + 2048) = v11[v9] == v16;
                v9 = (unsigned int)(v9 + 1);
              }
              while ( (unsigned int)v9 < parray->rgsabound[0].cElements );
            }
            SafeArrayUnaccessData(parray);
          }
        }
        VariantClear(&pvarg);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v5;
}
