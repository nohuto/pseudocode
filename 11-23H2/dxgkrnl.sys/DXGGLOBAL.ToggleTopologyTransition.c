/*
 * XREFs of ?ToggleTopologyTransition@DXGGLOBAL@@QEAAEE@Z
 * Callers:
 *     DxgkCompleteTopologyTransition
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

bool __fastcall DXGGLOBAL::ToggleTopologyTransition(DXGGLOBAL *this, char a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( a2 )
  {
    v2 = _InterlockedIncrement((volatile signed __int32 *)this + 218);
  }
  else
  {
    v2 = _InterlockedDecrement((volatile signed __int32 *)this + 218);
    if ( v2 < 0 )
    {
      WdLogSingleEntry1(1LL, 1586LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v5, v4, v6, 0LL, 2, -1, L"Result >= 0", 50, 0, 0, 0, 0);
        }
      }
    }
  }
  return v2 != 0;
}
