/*
 * XREFs of CcChargeDirtyPagesInternal
 * Callers:
 *     CcAddDirtyPagesToExternalCache
 *     CcSetDirtyPinnedData
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcScheduleLazyWriteScan
 */

char __fastcall CcChargeDirtyPagesInternal(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _BYTE *a5, __int64 a6)
{
  _QWORD *v7; // r14
  _QWORD *v8; // rax
  _BYTE *v9; // rdi
  _BYTE *v10; // rsi
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rcx

  if ( CcEnablePerVolumeLazyWriter )
  {
    v7 = (_QWORD *)(a6 + 992);
    v8 = (_QWORD *)(a6 + 992);
    v9 = (_BYTE *)(a6 + 708);
    v10 = (_BYTE *)(a6 + 1172);
    v11 = a5 + 1056;
  }
  else
  {
    v7 = a5 + 1056;
    v11 = a5 + 1056;
    v9 = a5 + 780;
    v10 = a5 + 1292;
    v8 = (_QWORD *)(a6 + 992);
  }
  *v11 += a4;
  if ( a6 )
  {
    *v8 += a4;
  }
  if ( a2 )
  {
    *(_DWORD *)(a2 + 8) += a4;
  }
  if ( a3 )
  {
    *(_DWORD *)(a3 + 32) += a4;
  }
  if ( a1 )
  {
    *(_DWORD *)(a1 + 112) += a4;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 512) + 32LL), a4);
    v8 = *(_QWORD **)(a1 + 512);
    v8[30] += v8[4];
    v12 = v8[31];
    v13 = *(_QWORD *)(a1 + 512);
    if ( v12 <= *(_QWORD *)(v13 + 32) )
    {
      v12 = *(_QWORD *)(v13 + 32);
    }
    v8[31] = v12;
    if ( a6 )
    {
      v8[32] += *(_QWORD *)(a6 + 1016);
      v8[33] = *(_QWORD *)(a6 + 1024);
      v8[34] = *(_QWORD *)(a6 + 1032);
    }
    ++v8[35];
    if ( (*(_DWORD *)(a1 + 152) & 0x1000000) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 248) + 24LL), a4);
      v8 = *(_QWORD **)(a1 + 248);
      if ( v8[17] == -1LL )
      {
        v8 = *(_QWORD **)(a1 + 248);
        v8[17] = SharedUserData.TickCountQuad;
      }
    }
  }
  if ( *v10 && *v7 >= 0x2000uLL )
  {
    LOBYTE(v8) = CcScheduleLazyWriteScan(a5, (_BYTE *)a6, 1, 0);
  }
  if ( *v9 )
  {
    LOBYTE(v8) = CcScheduleLazyWriteScan(a5, (_BYTE *)a6, 0, 0);
    *v9 = 0;
  }
  if ( !CcEnablePerVolumeLazyWriter )
  {
    LOBYTE(v8) = CcAdjustWriteBehindThreadPoolIfNeeded((__int64)a5, 0);
  }
  return (char)v8;
}
