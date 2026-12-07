/*
 * XREFs of ?ResizeUserModeBuffers@DXGCONTEXT@@QEAAJPEAVVIDMM_DMA_POOL@@_KII@Z
 * Callers:
 *     DxgkRender
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DXGCONTEXT::ResizeUserModeBuffers(
        DXGCONTEXT *this,
        struct VIDMM_DMA_POOL *a2,
        SIZE_T a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  DXGCONTEXT *v6; // rdi
  HANDLE v7; // r12
  HANDLE v8; // r14
  signed int v9; // esi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v11; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  SIZE_T v16; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rcx
  SIZE_T v20; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v21; // rax
  int v22; // eax
  struct DXGGLOBAL *v23; // rax
  __int64 v24; // r9
  SIZE_T v25; // r8
  int v26; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v27; // rax
  SIZE_T *v28; // r13
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v29; // rax
  SIZE_T *v30; // r13
  void *v31; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v32; // rax
  SIZE_T *v33; // r13
  PVOID v34; // r15
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v35; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v36; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v37; // rax
  SIZE_T v39; // [rsp+48h] [rbp-90h] BYREF
  SIZE_T Size; // [rsp+50h] [rbp-88h] BYREF
  PVOID v41; // [rsp+58h] [rbp-80h] BYREF
  PVOID Address; // [rsp+60h] [rbp-78h] BYREF
  PVOID P; // [rsp+68h] [rbp-70h]
  __int64 v44; // [rsp+70h] [rbp-68h] BYREF
  HANDLE v45; // [rsp+78h] [rbp-60h]
  HANDLE v46; // [rsp+80h] [rbp-58h]
  DXGCONTEXT *v47; // [rsp+88h] [rbp-50h]
  PVOID Pool2; // [rsp+90h] [rbp-48h]
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v51; // [rsp+F8h] [rbp+20h]

  v51 = a4;
  NumberOfBytes = a3;
  v5 = a4;
  v6 = this;
  v47 = this;
  v44 = 0LL;
  Pool2 = 0LL;
  Size = 0LL;
  Address = 0LL;
  v7 = 0LL;
  v46 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v45 = 0LL;
  v9 = 0;
  if ( a3 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, SIZE_T *, int, int))VirtualMemoryInterface)(
            -1LL,
            &v44,
            0LL,
            &NumberOfBytes,
            12288,
            4);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = v11;
    }
    else
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( !DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
              (struct DXGGLOBAL *)((char *)Global + 1684),
              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL)) )
      {
        goto LABEL_8;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'KgxD');
      if ( Pool2 )
      {
        goto LABEL_8;
      }
      v9 = -1073741801;
      v13 = -1073741801LL;
    }
    WdLogSingleEntry3(3LL, (__int64)v6, NumberOfBytes, v13);
LABEL_8:
    v5 = v51;
  }
  if ( v9 >= 0 && v5 )
  {
    v14 = v5;
    v15 = 8LL * v5;
    v16 = 0xFFFFFFFFLL;
    if ( v15 <= 0xFFFFFFFF )
    {
      v16 = (unsigned int)v15;
    }
    v9 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
    Size = v16;
    if ( v15 > 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, (__int64)v6, v14);
    }
    else
    {
      v17 = DxgkGetVirtualMemoryInterface(v15, (__int64)a2);
      v18 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v17)(
              -1LL,
              &Address,
              0LL,
              &Size,
              12288,
              4);
      v9 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v6, Size, v18);
      }
    }
    if ( v9 < 0 )
    {
      goto LABEL_62;
    }
    v7 = MmSecureVirtualMemory(Address, Size, 4u);
    v46 = v7;
    if ( !v7 )
    {
      v9 = -1073741801;
      WdLogSingleEntry2(3LL, (__int64)v6, -1073741801LL);
    }
  }
  if ( v9 < 0 )
  {
LABEL_62:
    v34 = P;
    goto LABEL_63;
  }
  if ( !a5 )
  {
    goto LABEL_35;
  }
  v19 = 24LL * a5;
  v20 = 0xFFFFFFFFLL;
  if ( v19 <= 0xFFFFFFFF )
  {
    v20 = (unsigned int)v19;
  }
  v9 = v19 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v39 = v20;
  if ( v19 > 0xFFFFFFFF )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, a5);
  }
  else
  {
    v21 = DxgkGetVirtualMemoryInterface(v19, (__int64)a2);
    v22 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v21)(-1LL, &v41, 0LL, &v39, 12288, 4);
    v9 = v22;
    if ( v22 < 0 )
    {
      v24 = v22;
      v25 = v39;
      goto LABEL_30;
    }
    v23 = DXGGLOBAL::GetGlobal();
    if ( DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
           (struct DXGGLOBAL *)((char *)v23 + 1684),
           *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL)) )
    {
      P = ExAllocatePool2(POOL_FLAG_PAGED, v39, 'KgxD');
      if ( !P )
      {
        v9 = -1073741801;
        v24 = -1073741801LL;
        v25 = NumberOfBytes;
LABEL_30:
        WdLogSingleEntry3(3LL, (__int64)v6, v25, v24);
      }
    }
  }
  if ( v9 < 0 )
  {
    goto LABEL_62;
  }
  v8 = MmSecureVirtualMemory(v41, v39, 4u);
  v45 = v8;
  if ( !v8 )
  {
    v9 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)v6, -1073741801LL);
  }
LABEL_35:
  if ( v9 < 0 )
  {
    goto LABEL_62;
  }
  v26 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_POOL *, SIZE_T, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 760LL)
                                                                                               + 8LL)
                                                                                   + 472LL))(
          a2,
          NumberOfBytes,
          v51,
          a5);
  v9 = v26;
  if ( v26 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, v26);
  }
  if ( v9 < 0 )
  {
    goto LABEL_62;
  }
  if ( NumberOfBytes )
  {
    if ( *((_QWORD *)v6 + 7) )
    {
      v27 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
      v28 = (SIZE_T *)((char *)v6 + 48);
      (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v27 + 2))(
        -1LL,
        (__int64)v6 + 56,
        (__int64)v6 + 48,
        0x8000LL);
    }
    else
    {
      v28 = (SIZE_T *)((char *)v47 + 48);
    }
    this = (DXGCONTEXT *)*((_QWORD *)v6 + 8);
    if ( this )
    {
      ExFreePoolWithTag(this, 0);
    }
    *((_QWORD *)v6 + 7) = v44;
    *((_QWORD *)v6 + 8) = Pool2;
    *v28 = NumberOfBytes;
  }
  if ( v51 )
  {
    this = (DXGCONTEXT *)*((_QWORD *)v6 + 12);
    if ( this )
    {
      MmUnsecureVirtualMemory(this);
    }
    if ( *((_QWORD *)v6 + 11) )
    {
      v29 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
      v30 = (SIZE_T *)((char *)v6 + 80);
      (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v29 + 2))(
        -1LL,
        (__int64)v6 + 88,
        (__int64)v6 + 80,
        0x8000LL);
    }
    else
    {
      v30 = (SIZE_T *)((char *)v47 + 80);
    }
    *((_QWORD *)v6 + 12) = v7;
    *((_QWORD *)v6 + 11) = Address;
    *((_DWORD *)v6 + 18) = v51;
    *v30 = Size;
  }
  if ( !a5 )
  {
    goto LABEL_62;
  }
  v31 = (void *)*((_QWORD *)v6 + 17);
  if ( v31 )
  {
    MmUnsecureVirtualMemory(v31);
  }
  if ( *((_QWORD *)v6 + 15) )
  {
    v32 = DxgkGetVirtualMemoryInterface((__int64)v31, (__int64)a2);
    v33 = (SIZE_T *)((char *)v6 + 112);
    (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v32 + 2))(
      -1LL,
      (__int64)v6 + 120,
      (__int64)v6 + 112,
      0x8000LL);
  }
  else
  {
    v33 = (SIZE_T *)((char *)v47 + 112);
  }
  this = (DXGCONTEXT *)*((_QWORD *)v6 + 16);
  if ( this )
  {
    ExFreePoolWithTag(this, 0);
  }
  *((_QWORD *)v6 + 17) = v8;
  *((_QWORD *)v6 + 15) = v41;
  v34 = P;
  *((_QWORD *)v6 + 16) = P;
  *((_DWORD *)v6 + 26) = a5;
  *v33 = v39;
LABEL_63:
  if ( v9 < 0 )
  {
    if ( v8 )
    {
      MmUnsecureVirtualMemory(v8);
    }
    if ( v41 )
    {
      v35 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
      (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))v35 + 2))(-1LL, &v41, &v39, 0x8000LL);
    }
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
    }
    if ( v7 )
    {
      MmUnsecureVirtualMemory(v7);
    }
    if ( Address )
    {
      v36 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
      (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))v36 + 2))(-1LL, &Address, &Size, 0x8000LL);
    }
    if ( v44 )
    {
      v37 = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
      (*((void (__fastcall **)(__int64, __int64 *, SIZE_T *, __int64))v37 + 2))(-1LL, &v44, &NumberOfBytes, 0x8000LL);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v9;
}
