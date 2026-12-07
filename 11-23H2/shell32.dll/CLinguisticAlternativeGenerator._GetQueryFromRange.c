/*
 * XREFs of ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-B8h]
  _BYTE v16[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _WORD v17[304]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  Clone = a2->lpVtbl->Clone;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v8 = ((__int64 (__fastcall *)(struct ITfRange *, __int64 *))Clone)(a2, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v14 + 64LL))(
           v14,
           a3,
           2147483649LL,
           v16,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v14 + 72LL))(
             v14,
             a3,
             0x7FFFFFFFLL,
             v16,
             0LL);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *))(*(_QWORD *)v14 + 24LL))(v14, a3, 0LL, v17);
        if ( v8 >= 0 )
        {
          v10 = v15;
          if ( v15 >= 0x12B )
          {
            v10 = 299;
          }
          v15 = v10;
          if ( 2 * (unsigned __int64)v10 >= 0x258 )
          {
            _report_rangecheckfailure();
          }
          v17[v10] = 0;
          v11 = v17;
          if ( !v10 )
          {
            v11 = &pszStart;
          }
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( v11[v12] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pszStart, v9, v11, v12, 300, a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return (unsigned int)v8;
}
