/*
 * XREFs of Crashdump_CommonBufferAcquire
 * Callers:
 *     Crashdump_Endpoint_Initialize
 *     Crashdump_EventRing_InitializeForDump
 *     Crashdump_UcxEvtGetDumpData
 *     Crashdump_UsbDevice_Initialize
 * Callees:
 *     CommonBuffer_AcquireBuffer
 */

__int64 __fastcall Crashdump_CommonBufferAcquire(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // ebx
  _DWORD *v7; // r14
  _DWORD *v8; // rsi
  unsigned int *v9; // rax
  unsigned int **v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx

  v4 = (a2 + 63) & 0xFFFFFFC0;
  if ( v4 <= 0x1000 )
  {
    v7 = (_DWORD *)(a1 + 516);
    v6 = 0;
    v8 = (_DWORD *)(a1 + 520);
    if ( *(_DWORD *)(a1 + 516) )
    {
      if ( v4 <= ((4096 - (*v8 & 0xFFF)) & (unsigned int)-((*v8 & 0xFFF) != 0)) )
      {
        goto LABEL_11;
      }
      v7 = (_DWORD *)(a1 + 516);
    }
    v9 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(a1 + 488), 0x1000u, a1, 0x31706D44u);
    if ( !v9 )
    {
      return (unsigned int)-1073741670;
    }
    v10 = (unsigned int **)(a1 + 496);
    v11 = *(_QWORD *)(a1 + 496);
    if ( *(_QWORD *)(v11 + 8) != a1 + 496 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v9 = v11;
    *((_QWORD *)v9 + 1) = v10;
    *(_QWORD *)(v11 + 8) = v9;
    *v10 = v9;
    ++*(_DWORD *)(a1 + 512);
    *v8 = 0;
LABEL_11:
    v12 = *(_QWORD *)(a1 + 496);
    *(_DWORD *)(a3 + 16) = v4;
    v13 = *(_QWORD *)(v12 + 16);
    *(_QWORD *)(a3 + 8) = v13;
    *(_QWORD *)(a3 + 8) = v13 + (unsigned int)*v8;
    v14 = *(_QWORD *)(v12 + 24);
    *(_QWORD *)a3 = v14;
    *(_QWORD *)a3 = v14 + (unsigned int)*v8;
    *v7 += v4;
    *v8 += v4;
    DbgPrintEx(
      0x93u,
      3u,
      "XHCIDUMP: CommonBuffer: %4u (0x%04X) bytes acquired, virtual: 0x%p, logical: 0x%I64X\n",
      v4,
      v4,
      *(const void **)(a3 + 8),
      *(_QWORD *)a3);
    return v6;
  }
  DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_CommonBufferAcquire: Required Size: %4u\n", v4);
  return (unsigned int)-1073741670;
}
