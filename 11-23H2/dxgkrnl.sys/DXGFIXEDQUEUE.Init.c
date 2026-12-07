/*
 * XREFs of ?Init@DXGFIXEDQUEUE@@QEAAJXZ
 * Callers:
 *     ?InitializeSwapchainGlobalState@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESWAPCHAIN@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGFIXEDQUEUE::Init(DXGFIXEDQUEUE *this)
{
  SIZE_T v2; // rax
  PVOID v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v2 = 4LL * *((unsigned int *)this + 1);
  if ( !is_mul_ok(*((unsigned int *)this + 1), 4uLL) )
  {
    v2 = -1LL;
  }
  v3 = operator new[](v2, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 2) = v3;
  if ( v3 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(6LL, *((unsigned int *)this + 1));
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v5,
        v4,
        v6,
        0LL,
        1,
        -1,
        L"Out of memory allocating memory for queue, size 0x%I64x",
        *((_DWORD *)this + 1),
        0,
        0,
        0,
        0);
    }
  }
  return 3221225495LL;
}
