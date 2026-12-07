/*
 * XREFs of ?DXGGLOBAL_GetGlobal@@YAPEAVDXGGLOBAL@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

struct DXGGLOBAL *DXGGLOBAL_GetGlobal(void)
{
  struct DXGGLOBAL *result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8

  result = *(struct DXGGLOBAL **)&DXGGLOBAL::m_pGlobal;
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry1(1LL, 2407LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v2, v1, v3, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
      }
    }
    return *(struct DXGGLOBAL **)&DXGGLOBAL::m_pGlobal;
  }
  return result;
}
