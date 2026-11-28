/*
 * XREFs of ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x1804FDBEC
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1804FD97C (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EEFD8 (__report_rangecheckfailure.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryFromRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfRange *a2,
        unsigned int a3,
        char **a4)
{
  HRESULT (__stdcall *Clone)(ITfRange *, ITfRange **); // rbx
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // eax
  const WCHAR *v11; // r8
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-B8h]
  _BYTE v17[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _WORD v18[304]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  Clone = a2->lpVtbl->Clone;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v8 = ((__int64 (__fastcall *)(struct ITfRange *, __int64 *))Clone)(a2, &v15);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v15 + 64LL))(
           v15,
           a3,
           2147483649LL,
           v17,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v15 + 72LL))(
             v15,
             a3,
             0x7FFFFFFFLL,
             v17,
             0LL);
      if ( v8 >= 0 )
      {
        LODWORD(v14) = 300;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *))(*(_QWORD *)v15 + 24LL))(v15, a3, 0LL, v18);
        if ( v8 >= 0 )
        {
          v10 = v16;
          if ( v16 >= 0x12B )
            v10 = 299;
          v16 = v10;
          if ( 2 * (unsigned __int64)v10 >= 0x258 )
            _report_rangecheckfailure();
          v18[v10] = 0;
          v11 = v18;
          if ( !v10 )
            v11 = &pszStart;
          v12 = -1LL;
          do
            ++v12;
          while ( v11[v12] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pszStart, v9, v11, v12, v14, a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return (unsigned int)v8;
}
