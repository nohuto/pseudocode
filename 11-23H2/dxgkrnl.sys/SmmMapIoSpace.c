/*
 * XREFs of SmmMapIoSpace
 * Callers:
 *     ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall SmmMapIoSpace(__int64 a1, __int64 a2, SIZE_T a3, int a4, _QWORD *a5, _QWORD *a6, SIZE_T *a7)
{
  __int64 v7; // rsi
  PHYSICAL_ADDRESS v9; // rbx
  ULONG v10; // r8d
  PVOID v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  v7 = a4;
  v9.QuadPart = a1 + a2;
  v10 = 4;
  if ( a4 )
  {
    if ( a4 == 2 )
    {
      v10 = 1028;
    }
  }
  else
  {
    v10 = 516;
  }
  v11 = MmMapIoSpaceEx(v9, a3, v10);
  if ( v11 )
  {
    *a5 = v11;
    *a6 = 0LL;
    *a7 = a3;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_1C0140D2C);
    WdLogSingleEntry3(6LL, v9.QuadPart, a3, v7);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v13,
          v12,
          v14,
          0LL,
          1,
          -1,
          L"Failed to map IO space. Address=0x%.16I64x, Size=%I64u, CacheType=%u",
          v9.QuadPart,
          a3,
          v7,
          0,
          0);
      }
    }
    return 3221225626LL;
  }
}
