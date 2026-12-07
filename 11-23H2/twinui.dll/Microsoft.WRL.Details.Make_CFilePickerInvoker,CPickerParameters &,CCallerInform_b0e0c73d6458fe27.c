/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z
 * Callers:
 *     ??R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z
 * Callees:
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCFilePickerInvoker@@@WRL@Microsoft@@QEAAXPEAVCFilePickerInvoker@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v8; // rax
  __int64 v9; // rdi
  int v10; // ebx

  *a1 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  if ( v8 )
  {
    v10 = *a4;
    Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(v8);
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_QWORD *)(v9 + 56) = 0LL;
    *(_QWORD *)v9 = &CFilePickerInvoker::`vftable'{for `IInspectable'};
    *(_QWORD *)(v9 + 32) = a2;
    *(_QWORD *)(v9 + 8) = &CFilePickerInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *(_QWORD *)(v9 + 40) = a3;
    *(_BYTE *)(v9 + 64) = 0;
    *(_DWORD *)(v9 + 68) = v10;
    Microsoft::WRL::ComPtr<CFilePickerInvoker>::Attach(a1, v9);
  }
  return a1;
}
