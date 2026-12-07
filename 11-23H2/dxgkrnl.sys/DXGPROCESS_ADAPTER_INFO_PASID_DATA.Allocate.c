/*
 * XREFs of ?Allocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJI@Z
 * Callers:
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 */

__int64 __fastcall DXGPROCESS_ADAPTER_INFO_PASID_DATA::Allocate(
        DXGPROCESS_ADAPTER_INFO_PASID_DATA *this,
        unsigned int a2)
{
  SIZE_T v4; // rax
  PVOID v5; // rax
  __int64 v6; // rdi
  const wchar_t *v7; // r9
  SIZE_T v8; // rax
  PVOID v9; // rax

  *((_DWORD *)this + 4) = a2;
  if ( a2 == 1 )
  {
    *((_QWORD *)this + 3) = this;
    if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
    {
      *((_QWORD *)this + 4) = (char *)this + 8;
    }
    return 0LL;
  }
  v4 = 4LL * a2;
  if ( !is_mul_ok(a2, 4uLL) )
  {
    v4 = -1LL;
  }
  v5 = operator new[](v4, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 3) = v5;
  if ( v5 )
  {
    if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
    {
      return 0LL;
    }
    v8 = 8LL * *((unsigned int *)this + 4);
    if ( !is_mul_ok(*((unsigned int *)this + 4), 8uLL) )
    {
      v8 = -1LL;
    }
    v9 = operator new[](v8, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 4) = v9;
    if ( v9 )
    {
      return 0LL;
    }
    v6 = 6471LL;
    WdLogSingleEntry1(6LL, 6471LL);
    v7 = L"Failed to allocate pPasidDevices array";
  }
  else
  {
    v6 = 6463LL;
    WdLogSingleEntry1(6LL, 6463LL);
    v7 = L"Failed to allocate Pasid array";
  }
  DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
  return 3221225495LL;
}
