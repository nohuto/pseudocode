/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x1803CE2F0
 * Callers:
 *     _lambda_2e668c7a859319ae0c3b30c41048e0af_::operator() @ 0x1803CF96C (_lambda_2e668c7a859319ae0c3b30c41048e0af_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1803293B4 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePickerInvoker@@@WRL@Microsoft@@QEAAXPEAVCFilePickerInvoker@@@Z @ 0x18032A7A8 (-Attach@-$ComPtr@VCFilePickerInvoker@@@WRL@Microsoft@@QEAAXPEAVCFilePickerInvoker@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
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
    *(_QWORD *)(v9 + 40) = a3 + 8;
    *(_QWORD *)(v9 + 8) = &CFilePickerInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *(_QWORD *)(v9 + 32) = a2;
    *(_BYTE *)(v9 + 64) = 0;
    *(_DWORD *)(v9 + 68) = v10;
    Microsoft::WRL::ComPtr<CFilePickerInvoker>::Attach(a1, v9);
  }
  return a1;
}
