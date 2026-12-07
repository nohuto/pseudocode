/*
 * XREFs of ??0DXGDIAGNOSTICS@@QEAA@IIW4DXGK_POOL_FLAGS@@I@Z
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?InitializeDiagnosticBuffers@OUTPUTDUPL_MGR@@AEAAXXZ
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGDIAGNOSTICS::DXGDIAGNOSTICS(__int64 a1, unsigned int a2, int a3, POOL_FLAGS a4, unsigned int a5)
{
  PVOID v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  *(_DWORD *)a1 = 49;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 24) = 10000000LL * a5;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 47;
  *(_DWORD *)(a1 + 104) = 66;
  v8 = operator new[](a2, 0x4B677844u, a4);
  *(_QWORD *)(a1 + 56) = v8;
  if ( v8 )
  {
    *(_DWORD *)(a1 + 16) = a2;
    *(_DWORD *)(a1 + 20) = a3;
    memset(v8, 0, a2);
  }
  else
  {
    WdLogSingleEntry1(6LL, *(unsigned int *)(a1 + 16));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v11,
        v10,
        v12,
        0LL,
        1,
        -1,
        L"Unable to allocate diagnosability buffer of size 0x%I64x",
        *(_DWORD *)(a1 + 16),
        0,
        0,
        0,
        0);
    }
  }
  return a1;
}
