/*
 * XREFs of ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall CSERIALIZEDWORKQUEUE::~CSERIALIZEDWORKQUEUE(CSERIALIZEDWORKQUEUE *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( *((_BYTE *)this + 64) || *((CSERIALIZEDWORKQUEUE **)this + 6) != (CSERIALIZEDWORKQUEUE *)((char *)this + 48) )
  {
    WdLogSingleEntry1(1LL, 816LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v3,
        v2,
        v4,
        0LL,
        2,
        -1,
        L"!m_WorkItemActive && IsListEmpty(&m_WorkItemList)",
        48,
        0,
        0,
        0,
        0);
    }
  }
  DXGFASTMUTEX::~DXGFASTMUTEX(this);
}
