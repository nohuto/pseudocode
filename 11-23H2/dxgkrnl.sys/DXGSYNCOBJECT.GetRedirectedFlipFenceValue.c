/*
 * XREFs of ?GetRedirectedFlipFenceValue@DXGSYNCOBJECT@@QEBA_KXZ
 * Callers:
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

unsigned __int64 __fastcall DXGSYNCOBJECT::GetRedirectedFlipFenceValue(DXGSYNCOBJECT *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( *((_DWORD *)this + 50) != 3 )
  {
    WdLogSingleEntry1(1LL, 383LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          0LL,
          v2,
          v3,
          0LL,
          2,
          -1,
          L"GetSyncObjectType() == D3DDDI_FENCE",
          127,
          0,
          0,
          0,
          0);
      }
    }
  }
  return *((_QWORD *)this + 15);
}
