/*
 * XREFs of ?OpmCreateHandle@ADAPTER_DISPLAY@@QEAAJPEAXPEAPEAX@Z
 * Callers:
 *     DxgkOpmCreateHandle
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::OpmCreateHandle(DXGADAPTER **this, void *a2, void **a3)
{
  _BYTE *v6; // rax
  DXGADAPTER **v8; // rcx
  DXGADAPTER *v9; // rdx

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry1(1LL, 6663LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 6663LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( this[49] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 6664LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OpmI2CMutex.IsOwner()", 6664LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = operator new[](0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v6 )
  {
    return 3221225495LL;
  }
  v8 = this + 44;
  v6[24] = 0;
  *((_QWORD *)v6 + 2) = a2;
  v9 = this[44];
  if ( *((DXGADAPTER ***)v9 + 1) != this + 44 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v6 = v9;
  *((_QWORD *)v6 + 1) = v8;
  *((_QWORD *)v9 + 1) = v6;
  *v8 = (DXGADAPTER *)v6;
  *a3 = v6;
  return 0LL;
}
