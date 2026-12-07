/*
 * XREFs of ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 * Callers:
 *     _lambda_566a5675442251a4593ca1b5ae59a662_::operator()
 * Callees:
 *     ??0CApplicationData@DataPersistence@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
        _QWORD *a1,
        __int64 *a2,
        int *a3)
{
  DataPersistence::CApplicationData *v6; // rax
  int v7; // ebx
  DataPersistence::CApplicationData *v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  DataPersistence::CApplicationData *v11; // rdi
  DataPersistence::CApplicationData *v13; // [rsp+40h] [rbp+8h] BYREF
  DataPersistence::CApplicationData *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (DataPersistence::CApplicationData *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = DataPersistence::CApplicationData::CApplicationData(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = 0LL;
    *((_DWORD *)v8 + 18) = v9;
    v14 = v8;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v8 + 48,
           v10,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(DataPersistence::CApplicationData *, GUID *, _QWORD *))v11)(
             v11,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(DataPersistence::CApplicationData *))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)v7;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v14);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
  return (unsigned int)v7;
}
