/*
 * XREFs of ?CreateGlobal@DXGGLOBAL@@SAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0DXGGLOBAL@@AEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::CreateGlobal(__int64 a1)
{
  DXGGLOBAL *v1; // rax
  DXGGLOBAL *v2; // rax
  __int64 result; // rax
  unsigned int v4; // ebx

  if ( *(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = -1073741823LL;
    return 3221225473LL;
  }
  v1 = (DXGGLOBAL *)operator new[](0x4A8C0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v1 )
  {
    *(_QWORD *)&DXGGLOBAL::m_pGlobal = 0LL;
    goto LABEL_9;
  }
  v2 = DXGGLOBAL::DXGGLOBAL(v1);
  *(_QWORD *)&DXGGLOBAL::m_pGlobal = v2;
  if ( !v2 )
  {
LABEL_9:
    v4 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGGLOBAL returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v4;
  }
  result = DXGGLOBAL::Initialize(v2);
  v4 = result;
  if ( (int)result < 0 )
  {
    DXGGLOBAL::DestroyGlobal();
    return v4;
  }
  return result;
}
