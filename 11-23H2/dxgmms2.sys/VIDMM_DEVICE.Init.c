/*
 * XREFs of ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     VidMmInitDevice
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::Init(VIDMM_DEVICE *this, char a2, struct _KTHREAD **a3)
{
  __int64 v6; // rcx
  struct _KTHREAD **v7; // rcx
  int v8; // r15d
  SIZE_T v9; // rax
  PVOID v10; // rax
  unsigned int i; // r8d
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  unsigned __int64 v14; // rbp
  __int64 v15; // rax
  bool v16; // cf
  SIZE_T v17; // rax
  char *v18; // rax
  char *v19; // rsi
  unsigned __int64 v20; // rbp
  __int64 v21; // rax
  SIZE_T v22; // rax
  char *v23; // rax
  char *v24; // rsi
  unsigned int v25; // esi
  __int64 v26; // r14
  __int64 result; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rbp
  __int64 v30; // rax
  SIZE_T v31; // rax
  char *v32; // rax
  char *v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // r8

  if ( g_IsInternalReleaseOrDbg )
  {
    v34 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v34 + 24) = this;
    *(_QWORD *)(v34 + 32) = *(_QWORD *)this;
  }
  if ( a3 )
  {
    v7 = a3;
  }
  else if ( *((_QWORD *)this + 3) )
  {
    if ( DXGPROCESS::GetCurrent() && (v6 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
    {
      v7 = *(struct _KTHREAD ***)(v6 + 8);
    }
    else
    {
      v7 = 0LL;
    }
  }
  else
  {
    v7 = *(struct _KTHREAD ***)(*(_QWORD *)this + 40384LL);
  }
  *((_QWORD *)this + 1) = v7;
  if ( !v7 )
  {
    WdLogSingleEntry1(1LL, 390LL);
    DxgkLogInternalTriageEvent(
      v35,
      0x40000LL,
      v36,
      (__int64)L"Trying to open device on a non DX process.",
      390LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( *((_QWORD *)this + 3) )
  {
    v8 = VIDMM_PROCESS::OpenAdapter(v7, *(struct VIDMM_GLOBAL **)this);
    if ( v8 < 0 )
    {
      _InterlockedAdd(&dword_1C00767B8, 1u);
      WdLogSingleEntry1(6LL, 406LL);
      DxgkLogInternalTriageEvent(
        v37,
        262145LL,
        v38,
        (__int64)L"Adapter couldn't be opened for the current process.",
        406LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v8;
    }
    *((_BYTE *)this + 58) |= 1u;
    *((_QWORD *)this + 2) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL)
                                      + 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 240LL));
  }
  v9 = 56LL * *((unsigned int *)this + 16);
  if ( !is_mul_ok(*((unsigned int *)this + 16), 0x38uLL) )
  {
    v9 = -1LL;
  }
  v10 = operator new[](v9, 0x30326956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 5) = v10;
  if ( !v10 )
  {
    _InterlockedAdd(&dword_1C00767BC, 1u);
    WdLogSingleEntry1(6LL, 423LL);
    DxgkLogInternalTriageEvent(
      v39,
      262145LL,
      v40,
      (__int64)L"Couldn't allocate memory for device commitment information.",
      423LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  for ( i = 0; i < *((_DWORD *)this + 16); *v13 = v13 )
  {
    v12 = 56LL * i++;
    v13 = (_QWORD *)(v12 + *((_QWORD *)this + 5) + 32LL);
    v13[1] = v13;
  }
  if ( !*((_QWORD *)this + 3) && a3 )
  {
    goto LABEL_38;
  }
  v14 = *((unsigned int *)this + 17);
  v15 = 176 * v14;
  if ( !is_mul_ok(v14, 0xB0uLL) )
  {
    v15 = -1LL;
  }
  v16 = __CFADD__(v15, 8LL);
  v17 = v15 + 8;
  if ( v16 )
  {
    v17 = -1LL;
  }
  v18 = (char *)operator new[](v17, 0x38346956u, POOL_FLAG_PAGED);
  if ( v18 )
  {
    v19 = v18 + 8;
    *(_QWORD *)v18 = v14;
    `vector constructor iterator'(
      v18 + 8,
      176LL,
      (unsigned int)v14,
      (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
  }
  else
  {
    v19 = 0LL;
  }
  *((_QWORD *)this + 10) = v19;
  if ( !v19 )
  {
    v41 = 448LL;
    WdLogSingleEntry1(1LL, 448LL);
    goto LABEL_60;
  }
  v20 = *((unsigned int *)this + 17);
  v21 = 176 * v20;
  if ( !is_mul_ok(v20, 0xB0uLL) )
  {
    v21 = -1LL;
  }
  v16 = __CFADD__(v21, 8LL);
  v22 = v21 + 8;
  if ( v16 )
  {
    v22 = -1LL;
  }
  v23 = (char *)operator new[](v22, 0x38346956u, POOL_FLAG_PAGED);
  if ( v23 )
  {
    v24 = v23 + 8;
    *(_QWORD *)v23 = v20;
    `vector constructor iterator'(
      v23 + 8,
      176LL,
      (unsigned int)v20,
      (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
  }
  else
  {
    v24 = 0LL;
  }
  *((_QWORD *)this + 11) = v24;
  if ( !v24 )
  {
    v41 = 455LL;
    WdLogSingleEntry1(1LL, 455LL);
    goto LABEL_60;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 1) + 96LL) & 2) != 0 )
  {
    v29 = *((unsigned int *)this + 17);
    v30 = 176 * v29;
    if ( !is_mul_ok(v29, 0xB0uLL) )
    {
      v30 = -1LL;
    }
    v16 = __CFADD__(v30, 8LL);
    v31 = v30 + 8;
    if ( v16 )
    {
      v31 = -1LL;
    }
    v32 = (char *)operator new[](v31, 0x38346956u, POOL_FLAG_PAGED);
    if ( v32 )
    {
      v33 = v32 + 8;
      *(_QWORD *)v32 = v29;
      `vector constructor iterator'(
        v32 + 8,
        176LL,
        (unsigned int)v29,
        (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
    }
    else
    {
      v33 = 0LL;
    }
    *((_QWORD *)this + 12) = v33;
    if ( !v33 )
    {
      v41 = 471LL;
      WdLogSingleEntry1(1LL, 471LL);
LABEL_60:
      DxgkLogInternalTriageEvent(
        v42,
        0x40000LL,
        v43,
        (__int64)L"Failed to allocate memory for VIDMM_DEVICE_PAGING_QUEUE",
        v41,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  v25 = 0;
  if ( *((_DWORD *)this + 17) )
  {
    while ( 1 )
    {
      v26 = 176LL * v25;
      result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v26 + *((_QWORD *)this + 10), (__int64)this, v25, 1, a2);
      if ( (int)result < 0 )
      {
        break;
      }
      result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v26 + *((_QWORD *)this + 11), (__int64)this, v25, 2, a2);
      if ( (int)result < 0 )
      {
        break;
      }
      v28 = *((_QWORD *)this + 12);
      if ( v28 )
      {
        result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v28 + v26, (__int64)this, v25, 3, a2);
        if ( (int)result < 0 )
        {
          break;
        }
      }
      if ( ++v25 >= *((_DWORD *)this + 17) )
      {
        goto LABEL_38;
      }
    }
  }
  else
  {
LABEL_38:
    *((_QWORD *)this + 29) = qword_1C0076508 + SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    return 0LL;
  }
  return result;
}
