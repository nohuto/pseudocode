/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x1801BF250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180100D88 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x1801C16A8 (McTemplateU0qz_EventWriteTransfer.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x1801D9F3C (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetErrorTracingData(__int64 a1, const unsigned __int16 *a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // ebx
  CImpressionData *v10; // rcx
  CImpressionData *v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  v3 = (RTL_SRWLOCK *)(a1 + 224);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 224));
  v7 = 240LL;
  v13 = v3;
  if ( a3 != 1 )
    v7 = 232LL;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v12, (__int64 *)(a1 + v7));
  if ( !a2 )
    a2 = L"empty";
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 352,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         v8);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  if ( v9 >= 0 )
  {
    v10 = v12;
    if ( v12 )
      v9 = CImpressionData::SetErrorTracingData(v12, *(const unsigned __int16 **)(a1 + 352));
    else
      v9 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qz_EventWriteTransfer(v10, &ConnectedSearch_SetTracingData, (unsigned int)v9, a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
