/*
 * XREFs of ?InsertPrimaryAllocation@DXGDEVICE@@QEAA_NIPEBVDXGALLOCATION@@AEAH@Z
 * Callers:
 *     ?AddPrimaryAllocation@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

char __fastcall DXGDEVICE::InsertPrimaryAllocation(
        struct _KTHREAD **this,
        unsigned int a2,
        const struct DXGALLOCATION *a3,
        int *a4)
{
  __int64 v4; // rbx
  int *v7; // r12
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // ecx
  char v11; // bl
  unsigned int v12; // eax
  struct _KTHREAD *v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v17; // r14
  SIZE_T v18; // rax
  struct _KTHREAD *v19; // rax
  struct _KTHREAD *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  struct _KTHREAD *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  char v31[8]; // [rsp+60h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-40h]
  int v33; // [rsp+70h] [rbp-38h]

  v4 = a2;
  v7 = a4;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31, this + 42, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v8 = (unsigned int)v4;
  v9 = *((unsigned int *)this + v4 + 246);
  v10 = (unsigned __int8)*((_DWORD *)this + v4 + 310);
  v11 = 0;
  v33 = 2;
  if ( (_DWORD)v9 == v10 )
  {
    v17 = v9;
    LODWORD(v9) = 2 * v9;
    if ( (unsigned int)v9 >= 0xFF )
    {
      LODWORD(v9) = 255;
    }
    else if ( (unsigned int)v9 < 4 )
    {
      LODWORD(v9) = 4;
    }
    if ( (_DWORD)v9 == (_DWORD)v17 )
    {
      WdLogSingleEntry1(2LL, 807LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v22,
          v21,
          v23,
          0LL,
          0,
          -1,
          L"Reached maximum number of primary allocation, rejecting this request",
          39,
          0,
          0,
          0,
          0);
      }
      goto LABEL_8;
    }
    v18 = 8LL * (unsigned int)v9;
    if ( !is_mul_ok((unsigned int)v9, 8uLL) )
    {
      v18 = -1LL;
    }
    v19 = (struct _KTHREAD *)operator new[](v18, 0x4B677844u, POOL_FLAG_PAGED);
    v20 = v19;
    if ( !v19 )
    {
      WdLogSingleEntry1(6LL, (unsigned int)v9);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v25,
          v24,
          v26,
          0LL,
          1,
          -1,
          L"Failed to grow device primary allocation array to %d entries",
          v9,
          0,
          0,
          0,
          0);
      }
      goto LABEL_8;
    }
    if ( (_DWORD)v17 )
    {
      memmove(v19, this[v8 + 107], 8 * v17);
      v27 = this[v8 + 107];
      if ( v27 )
      {
        ExFreePoolWithTag(v27, 0);
      }
    }
    this[v8 + 107] = v20;
    v7 = a4;
    *((_DWORD *)this + v8 + 246) = v9;
  }
  v12 = 0;
  if ( (_DWORD)v9 )
  {
    v13 = this[v8 + 107];
    while ( 1 )
    {
      v14 = v12;
      if ( !*((_QWORD *)v13 + v12) )
      {
        break;
      }
      if ( ++v12 >= (unsigned int)v9 )
      {
        goto LABEL_27;
      }
    }
    v15 = WdLogNewEntry5_WdTrace(v13);
    v11 = 1;
    *(_QWORD *)(v15 + 24) = a3;
    *(_QWORD *)(v15 + 32) = v8;
    *((_QWORD *)this[v8 + 107] + v14) = a3;
    ++*((_BYTE *)this + 4 * v8 + 1240);
    *v7 = (*((_DWORD *)this + v8 + 310) >> 8) & 1;
  }
  else
  {
LABEL_27:
    WdLogSingleEntry1(1LL, 859LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v29,
        v28,
        v30,
        0LL,
        2,
        -1,
        L"Can't find room in device primary allocation array",
        91,
        0,
        0,
        0,
        0);
    }
  }
LABEL_8:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v31);
  return v11;
}
