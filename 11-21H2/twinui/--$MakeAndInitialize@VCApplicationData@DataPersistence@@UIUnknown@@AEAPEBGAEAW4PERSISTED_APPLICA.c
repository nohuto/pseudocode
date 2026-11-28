/*
 * XREFs of ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801E6470
 * Callers:
 *     _lambda_566a5675442251a4593ca1b5ae59a662_::operator() @ 0x1801E6B28 (_lambda_566a5675442251a4593ca1b5ae59a662_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CApplicationData@DataPersistence@@QEAA@XZ @ 0x1801E6978 (--0CApplicationData@DataPersistence@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        _DWORD *a3)
{
  DataPersistence::CApplicationData *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rdi

  *a1 = 0LL;
  v6 = (DataPersistence::CApplicationData *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = DataPersistence::CApplicationData::CApplicationData(v6);
    v9 = *a2;
    v10 = v8;
    *(_DWORD *)(v8 + 72) = *a3;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v8 + 48,
           v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
             v10,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
