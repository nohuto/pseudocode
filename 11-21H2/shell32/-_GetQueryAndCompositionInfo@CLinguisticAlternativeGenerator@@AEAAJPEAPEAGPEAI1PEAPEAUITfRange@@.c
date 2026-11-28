/*
 * XREFs of ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x18046EED8
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x18046DA20 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180109848 (__report_rangecheckfailure.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x18046ED58 (-_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x18046F148 (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
        CLinguisticAlternativeGenerator *this,
        unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        struct ITfRange **a5)
{
  CLinguisticAlternativeGenerator *v9; // rcx
  int FirstCompositionRange; // ebx
  struct ITfRange *v11; // rbx
  HRESULT (__stdcall *QueryInterface)(ITfRange *, const IID *const, void **); // rdi
  unsigned int v13; // eax
  CLinguisticAlternativeGenerator *v14; // rcx
  struct ITfRange *v15; // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, struct ITfRange **); // rbx
  CLinguisticAlternativeGenerator *v18; // rcx
  struct ITfRange *v20; // [rsp+40h] [rbp-C0h] BYREF
  struct ITfRange *v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v25[304]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  FirstCompositionRange = CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
                            v9,
                            *((struct ITfContext **)this + 9),
                            &v21);
  if ( FirstCompositionRange >= 0 )
  {
    v11 = v21;
    v20 = 0LL;
    if ( v21 )
    {
      QueryInterface = v21->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, GUID *, struct ITfRange **))QueryInterface)(
                                v11,
                                &GUID_057a6296_029b_4154_b79a_0d461d4ea94c,
                                &v20);
      if ( FirstCompositionRange >= 0 )
      {
        FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, int *, int *))v20->lpVtbl[1].QueryInterface)(
                                  v20,
                                  &v23,
                                  &v24);
        if ( FirstCompositionRange >= 0 )
        {
          if ( v23 < 0 || v24 < 0 )
          {
            FirstCompositionRange = -2147467259;
          }
          else
          {
            FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, _QWORD, _QWORD, _WORD *, int, unsigned int *))v21->lpVtbl->GetText)(
                                      v21,
                                      *((unsigned int *)this + 22),
                                      0LL,
                                      v25,
                                      300,
                                      &v22);
            if ( FirstCompositionRange >= 0 )
            {
              v13 = v22;
              if ( v22 >= 0x12B )
                v13 = 299;
              v22 = v13;
              v14 = (CLinguisticAlternativeGenerator *)(2LL * v13);
              if ( (unsigned __int64)v14 >= 0x258 )
                _report_rangecheckfailure();
              v25[v13] = 0;
              FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                        v14,
                                        v21,
                                        *((_DWORD *)this + 22),
                                        a2);
              if ( FirstCompositionRange >= 0 )
              {
                *a3 = v23;
                *a4 = v24;
                v15 = v21;
                v21 = 0LL;
                *a5 = v15;
              }
            }
          }
        }
      }
    }
    else
    {
      v16 = *((_QWORD *)this + 9);
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITfRange **))(*(_QWORD *)v16 + 56LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      FirstCompositionRange = v17(v16, *((unsigned int *)this + 22), &v20);
      if ( FirstCompositionRange >= 0 )
        FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                  v18,
                                  v20,
                                  *((_DWORD *)this + 22),
                                  a2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)FirstCompositionRange;
}
