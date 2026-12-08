/*
 * XREFs of VfMapTransfer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViCheckAdapterBuffers
 *     ViCheckMdlLength
 *     ViGetAdapterInformationInternal
 *     ViGetMapRegisterFile
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViMapDoubleBuffer
 *     ViSwap
 */

__int64 VfMapTransfer(ULONG_PTR a1, ...)
{
  ULONG_PTR v1; // r15
  __int64 v2; // rdi
  struct _MDL *v3; // rsi
  __int64 RealDmaAdapter; // r13
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  char v7; // r12
  __int64 v8; // rbp
  unsigned int *v9; // r14
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 MapRegisterFile; // rax
  __int64 v13; // rbx
  unsigned int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int Response; // [rsp+28h] [rbp-50h]
  struct _MDL *v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF
  ULONG_PTR v21; // [rsp+98h] [rbp+20h] BYREF
  unsigned int *v22; // [rsp+A0h] [rbp+28h]
  __int64 v23; // [rsp+A8h] [rbp+30h]
  va_list va3; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+88h] [rbp+10h]
  va_list va1; // [rsp+90h] [rbp+18h]
  va_list va2; // [rsp+98h] [rbp+20h]

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v19 = va_arg(va1, struct _MDL *);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v22 = va_arg(va3, unsigned int *);
  v23 = va_arg(va3, _QWORD);
  v1 = v21;
  v2 = v20;
  v3 = v19;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v7 = v23;
  v8 = (__int64)AdapterInformationInternal;
  v9 = v22;
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
    VERIFY_BUFFER_LOCKED((ULONG_PTR)v3);
    ViCheckAdapterBuffers(v8);
    if ( *(_DWORD *)(v8 + 224) == 3 )
    {
      v10 = ViCheckMdlLength(v3, 0LL, *v9);
      if ( v10 )
      {
        v11 = v10;
        ViHalPreprocessOptions(
          byte_140C0DE50,
          (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
          36LL,
          v10,
          0LL,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0x24uLL, v11, 0LL, 0LL, byte_140C0DE50);
      }
    }
    if ( v2 == -559026163 )
    {
      v2 = 0LL;
    }
    else
    {
      MapRegisterFile = ViGetMapRegisterFile(v2);
      v13 = MapRegisterFile;
      if ( MapRegisterFile )
      {
        v14 = ViMapDoubleBuffer(MapRegisterFile, v3, v1, *v9, v7);
        if ( v14 && (*v9 = v14, v15 = ViSwap((__int64 *)va1, (__int64 *)va, (ULONG_PTR *)va2), v1 = v21, v3 = v19, v15) )
        {
          v2 = v20;
        }
        else
        {
          v2 = *(_QWORD *)(v13 + 48);
        }
      }
    }
  }
  LOBYTE(Response) = v7;
  v16 = (*(__int64 (__fastcall **)(__int64, struct _MDL *, __int64, ULONG_PTR, unsigned int *, int))(*(_QWORD *)(RealDmaAdapter + 8) + 64LL))(
          RealDmaAdapter,
          v3,
          v2,
          v1,
          v9,
          Response);
  if ( v8 )
  {
    INCREASE_MAPPED_TRANSFER_BYTE_COUNT(v8, *v9, 0);
  }
  return v16;
}
