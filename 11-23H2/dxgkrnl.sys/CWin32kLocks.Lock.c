/*
 * XREFs of ?Lock@CWin32kLocks@@QEAAJPEAUHWND__@@HHH@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Unlock@CWin32kLocks@@QEAAXXZ
 *     ?vLock@DXGSTABLEVISRGNANDSPRITE@@QEAAXPEAUHDC__@@QEBU_DXGKWIN32KENG_INTERFACE@@PEAVDXGADAPTER@@HH@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall CWin32kLocks::Lock(CWin32kLocks *this, __int64 a2, int a3, int a4, int a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax

  v9 = 0;
  if ( DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)this + 7)) )
  {
    WdLogSingleEntry1(1LL, 578LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v11,
          v10,
          v12,
          0LL,
          2,
          -1,
          L"!m_pAdapter->IsCoreResourceSharedOwner()",
          66,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( *(_QWORD *)this || *((_QWORD *)this + 1) || *((_QWORD *)this + 2) )
  {
    WdLogSingleEntry1(1LL, 580LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v14,
          v13,
          v15,
          0LL,
          2,
          -1,
          L"m_hWindowDc == NULL && m_hFullscreenDc == NULL && m_hDevLocked == NULL",
          68,
          0,
          0,
          0,
          0);
      }
    }
  }
  v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*((_QWORD *)this + 3) + 48LL))(
          a2,
          ((unsigned __int64)this + 8) & -(__int64)(a5 != 0));
  *(_QWORD *)this = v16;
  if ( v16 )
  {
    if ( a5 )
    {
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry1(1LL, 586LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v18,
              v17,
              v19,
              0LL,
              2,
              -1,
              L"((! bFullscreen) || (m_hFullscreenDc))",
              74,
              0,
              0,
              0,
              0);
          }
        }
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 3) + 288LL))(*(_QWORD *)this, 1LL);
    DXGSTABLEVISRGNANDSPRITE::vLock(
      (CWin32kLocks *)((char *)this + 32),
      *(HDC *)this,
      *((const struct _DXGKWIN32KENG_INTERFACE *const *)this + 3),
      *((struct DXGADAPTER **)this + 7),
      a3,
      a4);
    v20 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 3) + 16LL))(*(_QWORD *)this);
    *((_QWORD *)this + 2) = v20;
    if ( !v20 )
    {
      WdLogSingleEntry1(4LL, *(_QWORD *)this);
      CWin32kLocks::Unlock(this);
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v9 = -1071775731;
    WdLogSingleEntry1(4LL, a2);
  }
  return v9;
}
