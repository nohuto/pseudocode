/*
 * XREFs of ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callers:
 *     ?StDmSinglePageTransfer@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD11PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 *     __security_check_cookie
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     RtlDecompressBufferEx
 *     SmCrAuthDecrypt
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmSinglePageCopy(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned __int64 a4,
        ULONG_PTR a5,
        __int64 a6)
{
  PUCHAR v6; // r14
  __int64 v8; // rdi
  int v9; // r12d
  __int64 v10; // rdx
  char v11; // bl
  unsigned __int64 v12; // rsi
  __int64 v13; // r8
  ULONG v14; // r12d
  char v15; // al
  unsigned int v16; // edi
  __int64 v17; // rcx
  signed __int64 *v18; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v20; // rcx
  struct _KTHREAD *v21; // rax
  bool v22; // zf
  ULONG CompressedBufferSize; // eax
  PUCHAR v24; // rdi
  struct _KTHREAD *v25; // rax
  unsigned __int64 *v26; // rcx
  ULONG FinalUncompressedSize; // [rsp+28h] [rbp-A0h]
  ULONG v29; // [rsp+40h] [rbp-88h] BYREF
  PUCHAR UncompressedBuffer; // [rsp+48h] [rbp-80h]
  PVOID WorkSpace; // [rsp+50h] [rbp-78h]
  __int64 v32; // [rsp+60h] [rbp-68h] BYREF
  int v33; // [rsp+68h] [rbp-60h]

  v6 = (PUCHAR)a4;
  v32 = 0LL;
  v33 = 0;
  v8 = a3;
  v9 = *(unsigned __int16 *)(a5 + 4) - 1;
  WorkSpace = a2;
  v10 = *(unsigned int *)(a1 + 824);
  v29 = 0;
  v11 = 0;
  UncompressedBuffer = (PUCHAR)a4;
  v12 = v10 + a3;
  v13 = *(_QWORD *)(a1 + 1016);
  v14 = -*(_DWORD *)(v13 + 8) & (*(_DWORD *)(v13 + 8) + v9);
  if ( (a4 & 1) != 0 )
  {
    v6 = (PUCHAR)(a4 & 0xFFFFFFFFFFFFFFFEuLL);
    UncompressedBuffer = *(PUCHAR *)(a6 + 48);
  }
  if ( (v12 & 3) != 0 )
  {
    v15 = v12;
    v8 &= 0xFFFFFFFFFFFFFFFCuLL;
    v12 &= 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v15 & 2) != 0 )
    {
      memmove(v6, (const void *)v8, (unsigned int)v10 + v14);
      return 0;
    }
    if ( *(_DWORD *)(v13 + 24) )
    {
      memmove(*(void **)(a1 + 1784), (const void *)v12, v14);
      v12 = *(_QWORD *)(a1 + 1784);
    }
  }
  v17 = *(_QWORD *)(a1 + 1016);
  if ( !*(_DWORD *)(v17 + 24)
    || (LODWORD(v32) = *(unsigned __int16 *)(a5 + 4),
        HIDWORD(v32) = *(_DWORD *)(a5 + 8),
        v33 = *(_DWORD *)(a5 + 12),
        SmCrAuthDecrypt(v17, (UCHAR *)v12, (UCHAR *)v12, v14, (__int64)&v32, FinalUncompressedSize, v8) >= 0) )
  {
    if ( (*(_DWORD *)(a1 + 776) & 0x40000) != 0 )
    {
      v18 = (signed __int64 *)(*(_QWORD *)(a1 + 800) + 6024LL);
      if ( a6 == -64 )
      {
        CurrentThread = KeGetCurrentThread();
        v20 = (unsigned __int64 *)(*(_QWORD *)(a1 + 800) + 6024LL);
        --CurrentThread->SpecialApcDisable;
        ExAcquirePushLockSharedEx(v20, 0);
      }
      else
      {
        if ( _InterlockedCompareExchange64(v18, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v18);
        }
        KeAbPostRelease((ULONG_PTR)v18);
        v21 = KeGetCurrentThread();
        v22 = v21->SpecialApcDisable++ == -1;
        if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v21->ApcState.ApcListHead[0].Flink != &v21->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      v11 = 2;
    }
    CompressedBufferSize = *(unsigned __int16 *)(a5 + 4);
    if ( CompressedBufferSize >= 0x1000 )
    {
      memmove(v6, (const void *)v12, *(unsigned __int16 *)(a5 + 4));
    }
    else
    {
      v24 = UncompressedBuffer;
      if ( RtlDecompressBufferEx(
             *(_WORD *)(a1 + 992),
             UncompressedBuffer,
             0x1000u,
             (PUCHAR)v12,
             CompressedBufferSize,
             &v29,
             WorkSpace) < 0
        || v29 != 4096 )
      {
        v16 = -1073741116;
        v11 |= 1u;
        goto LABEL_28;
      }
      if ( v24 != v6 )
      {
        memmove(v6, v24, 0x1000uLL);
      }
    }
    v16 = 0;
    goto LABEL_28;
  }
  v16 = -1073741173;
  v11 = 4 * (ST_STORE<SM_TRAITS>::StDmPageError(a1, (void *)v12, v6, a5, a6, -1073741173) & 1);
LABEL_28:
  if ( (v11 & 2) != 0 )
  {
    v25 = KeGetCurrentThread();
    v26 = (unsigned __int64 *)(*(_QWORD *)(a1 + 800) + 6024LL);
    --v25->SpecialApcDisable;
    ExAcquirePushLockSharedEx(v26, 0);
    *(_DWORD *)(a6 + 64) = 2;
  }
  if ( (v11 & 1) != 0 && (ST_STORE<SM_TRAITS>::StDmPageError(a1, (void *)v12, v6, a5, a6, v16) & 1) != 0 )
  {
    return 0;
  }
  return v16;
}
