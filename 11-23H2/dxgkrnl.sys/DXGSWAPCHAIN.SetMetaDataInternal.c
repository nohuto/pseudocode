/*
 * XREFs of ?SetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@AEAHIIPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@D@Z
 * Callers:
 *     ?GetSetMetaData@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@IPEAXD@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callees:
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::SetMetaDataInternal(
        struct _KTHREAD **this,
        struct AUTOEXPANDALLOCATION *a2,
        int *a3,
        unsigned int a4,
        size_t Size,
        char *Src,
        struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *a7,
        char a8)
{
  __int64 v8; // r12
  struct AUTOEXPANDALLOCATION *v9; // r9
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // ebx
  char *Buffer; // rax
  char *v32; // rsi
  char *v33; // rsi
  size_t v34; // rbx
  int *v36; // [rsp+A0h] [rbp+18h]

  v36 = a3;
  v8 = a4;
  v9 = a2;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 3291LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3291LL, 0LL, 0LL, 0LL, 0LL);
    a3 = v36;
    v9 = a2;
  }
  if ( !(_DWORD)Size )
  {
    CurrentProcess = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry1(2LL, CurrentProcess);
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) passed in buffer size of zero",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (int)v8 + (int)Size < (unsigned int)v8 )
  {
    v17 = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry1(2LL, v17);
    v20 = PsGetCurrentProcess(v19, v18);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) overflow when calc used size",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v21, v22);
    return 3221225485LL;
  }
  v16 = (unsigned int)(v8 + Size);
  v23 = *((_DWORD *)v9 + 2);
  if ( (unsigned int)v16 <= v23 )
  {
    v16 = v23;
  }
  if ( (unsigned int)v16 > 0x2000 )
  {
    v24 = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry3(2LL, v24, (unsigned int)v16, 0x2000LL);
    v27 = PsGetCurrentProcess(v26, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) provided metadata of size 0x%I64x which is bigger than max 0x%I64x",
      v27,
      v16,
      0x2000LL,
      0LL,
      0LL);
    v30 = -1073741811;
LABEL_15:
    DXGSWAPCHAIN::MarkAbandoned(this, v28, v29);
    return v30;
  }
  Buffer = (char *)AUTOEXPANDALLOCATION::GetBuffer((const void **)v9, v16, *a3);
  v32 = Buffer;
  if ( !Buffer )
  {
    WdLogSingleEntry1(6LL, v16);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to expand metadata buffer size to 0x%lx",
      v16,
      0LL,
      0LL,
      0LL,
      0LL);
    v30 = -1073741801;
    goto LABEL_15;
  }
  if ( !*v36 && (_DWORD)v8 )
  {
    memset(Buffer, 0, (unsigned int)v16);
  }
  v33 = &v32[v8];
  if ( a8 == 1 )
  {
    v34 = (unsigned int)Size;
    if ( &Src[(unsigned int)Size] < Src || (unsigned __int64)&Src[(unsigned int)Size] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v33, Src, (unsigned int)Size);
  }
  else
  {
    v34 = (unsigned int)Size;
    memmove(v33, Src, (unsigned int)Size);
  }
  *v36 = 1;
  *((_DWORD *)a7 + 5) = Size;
  *((_QWORD *)a7 + 1) = a2;
  *((_DWORD *)a7 + 4) = v8;
  if ( (unsigned int)Size > 0x10 )
  {
    v34 = 16LL;
  }
  memmove((char *)a7 + 24, v33, v34);
  return 0LL;
}
