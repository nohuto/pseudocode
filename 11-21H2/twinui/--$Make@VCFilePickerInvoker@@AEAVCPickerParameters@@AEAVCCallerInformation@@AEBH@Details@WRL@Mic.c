/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x180330C34
 * Callers:
 *     ??R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z @ 0x1803327BC (--R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x180331BE0 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePickerInvoker@@@WRL@Microsoft@@QEAAXPEAVCFilePickerInvoker@@@Z @ 0x180332FD8 (-Attach@-$ComPtr@VCFilePickerInvoker@@@WRL@Microsoft@@QEAAXPEAVCFilePickerInvoker@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  int v10; // ebx

  *a1 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v10 = *a4;
    Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(v8);
    v9[6] = 0LL;
    v9[7] = 0LL;
    *v9 = &CFilePickerInvoker::`vftable'{for `IInspectable'};
    v9[4] = a2;
    v9[1] = &CFilePickerInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v9[5] = a3;
    *((_BYTE *)v9 + 64) = 0;
    *((_DWORD *)v9 + 17) = v10;
    Microsoft::WRL::ComPtr<CFilePickerInvoker>::Attach(a1, v9);
  }
  return a1;
}
