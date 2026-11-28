/*
 * XREFs of ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800048B4
 * Callers:
 *     ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x180006070 (-SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILSaveToStream @ 0x1801AAF90 (ILSaveToStream.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefViewPersistHistory::_SaveToPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // eax
  IStream *v5; // rbx
  const ITEMIDLIST *v6; // rax
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  if ( v3 && (**v3)(v3, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v11) >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL))(
           v11,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v8) >= 0 )
    {
      v10 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
             v8,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v10) < 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
      else
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v7);
      if ( v4 >= 0 && v7 == 1 )
      {
        v5 = SHCreateMemStream(0LL, 0);
        if ( v5 )
        {
          v9 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 0LL,
                 &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &v9) >= 0 )
          {
            v6 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
            if ( ILSaveToStream(v5, v6) >= 0 )
            {
              IStream_Reset(v5);
              if ( IStream_Size(v5, &pui) >= 0 )
              {
                if ( pui.QuadPart )
                  PSPropertyBag_WriteStream(a2, L"Selection", v5);
              }
            }
          }
          ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
}
