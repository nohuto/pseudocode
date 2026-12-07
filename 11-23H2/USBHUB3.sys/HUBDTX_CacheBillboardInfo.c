/*
 * XREFs of HUBDTX_CacheBillboardInfo
 * Callers:
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 * Callees:
 *     Feature_1027309883__private_IsEnabledDeviceUsage
 *     memmove
 *     WPP_RECORDER_SF_
 */

void __fastcall HUBDTX_CacheBillboardInfo(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v2; // ebp
  void **Pool2; // rax
  void **v6; // rbx
  SIZE_T v7; // rdx
  PVOID v8; // rax
  int IsEnabledDeviceUsage; // eax
  size_t v10; // r8

  v2 = 0;
  Pool2 = (void **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'h3HU');
  v6 = Pool2;
  if ( Pool2 )
  {
    *((_BYTE *)Pool2 + 8) = -1;
    if ( (unsigned int)Feature_1027309883__private_IsEnabledDeviceUsage() )
    {
      v2 = 4 * a2[4] + 44;
      v7 = v2;
    }
    else
    {
      v7 = *a2;
    }
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'h3HU');
    *v6 = v8;
    if ( v8 )
    {
      IsEnabledDeviceUsage = Feature_1027309883__private_IsEnabledDeviceUsage();
      v10 = v2;
      if ( !IsEnabledDeviceUsage )
      {
        v10 = *a2;
      }
      memmove(*v6, a2, v10);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x64u,
          &WPP_8d032ab049113d718a947e634e262d78_Traceguids);
      }
      ExFreePoolWithTag(v6, 'h3HU');
      v6 = 0LL;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x63u,
      &WPP_8d032ab049113d718a947e634e262d78_Traceguids);
  }
  *(_QWORD *)(a1 + 2648) = v6;
}
