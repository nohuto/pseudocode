/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z
 *     McTemplateU0qz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::SetErrorTracingData(__int64 a1, const wchar_t *a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v7; // rdx
  int v8; // ebx
  CImpressionData *v9; // rcx
  CImpressionData *v11; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v3 = (RTL_SRWLOCK *)(a1 + 224);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 224));
  v7 = 240LL;
  v12 = v3;
  if ( a3 != 1 )
  {
    v7 = 232LL;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v11, (__int64 *)(a1 + v7));
  if ( !a2 )
  {
    a2 = L"empty";
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 352,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
  if ( v8 >= 0 )
  {
    v9 = v11;
    if ( v11 )
    {
      v8 = CImpressionData::SetErrorTracingData((RTL_SRWLOCK *)v11, *(const unsigned __int16 **)(a1 + 352));
    }
    else
    {
      v8 = -2147023728;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0qz_EventWriteTransfer((__int64)v9, &ConnectedSearch_SetTracingData, v8, a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
