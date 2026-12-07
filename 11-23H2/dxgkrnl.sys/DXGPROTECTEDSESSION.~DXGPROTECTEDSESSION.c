/*
 * XREFs of ??1DXGPROTECTEDSESSION@@QEAA@XZ
 * Callers:
 *     ??_GDXGPROTECTEDSESSION@@QEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGPROTECTEDSESSION::~DXGPROTECTEDSESSION(DXGPROTECTEDSESSION *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  PERESOURCE *Global; // rax
  void *v15; // rcx
  void *v16; // rcx

  if ( *((_DWORD *)this + 20) )
  {
    WdLogSingleEntry1(1LL, 44LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v3, v2, v4, 0LL, 2, -1, L"0 == m_cReference", 44, 0, 0, 0, 0);
      }
    }
  }
  if ( *((_QWORD *)this + 19) )
  {
    WdLogSingleEntry1(1LL, 45LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v6, v5, v7, 0LL, 2, -1, L"NULL == m_hDriverHandle", 45, 0, 0, 0, 0);
      }
    }
  }
  if ( *((_DWORD *)this + 6) != 3 )
  {
    WdLogSingleEntry1(1LL, 46LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v9,
          v8,
          v10,
          0LL,
          2,
          -1,
          L"EXECUTION_STOPPED == m_ExecutionState",
          46,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *((_BYTE *)this + 144) )
  {
    WdLogSingleEntry1(1LL, 47LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v12, v11, v13, 0LL, 2, -1, L"false == m_bDelaySignal", 47, 0, 0, 0, 0);
      }
    }
  }
  if ( *((_QWORD *)this + 15) )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, *((struct DXGSYNCOBJECT **)this + 15), 0);
    *((_QWORD *)this + 15) = 0LL;
  }
  v15 = (void *)*((_QWORD *)this + 11);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    *((_QWORD *)this + 11) = 0LL;
  }
  v16 = (void *)*((_QWORD *)this + 13);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    *((_QWORD *)this + 13) = 0LL;
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGPROTECTEDSESSION *)((char *)this + 32));
  *((_QWORD *)this + 2) = 0LL;
}
