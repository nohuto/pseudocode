/*
 * XREFs of ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 * Callers:
 *     ?EnsureEmulationRunning@REMOTE_VSYNC@@AEAAJXZ
 * Callees:
 *     ??0BLTQUEUE@@QEAA@PEAVDXGDODPRESENT@@IPEAU_KEVENT@@E@Z
 *     ??_GBLTQUEUE@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?EnableVSync@BLTQUEUE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Startup@BLTQUEUE@@QEAAJXZ
 *     ?UpdateDisplayModeInfo@BLTQUEUE@@QEAAXU_D3DDDI_RATIONAL@@I@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall REMOTE_VSYNC::StartEmulation(REMOTE_VSYNC *this)
{
  unsigned int v2; // ebx
  BLTQUEUE *v3; // rax
  int v4; // eax
  __int64 v5; // rsi
  int v6; // ecx
  BLTQUEUE *v8; // rcx

  v2 = 64;
  v3 = (BLTQUEUE *)operator new[](0xB68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v3 )
  {
    v3 = BLTQUEUE::BLTQUEUE(v3, 0LL, -1, (struct _KEVENT *)((char *)this + 16), 0);
  }
  *((_QWORD *)this + 1) = v3;
  if ( v3 )
  {
    v4 = BLTQUEUE::Startup((char *)v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(2LL, v4);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to start remote VSync emulation, status 0x%I64x",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = (BLTQUEUE *)*((_QWORD *)this + 1);
      if ( v8 )
      {
        BLTQUEUE::`scalar deleting destructor'(v8, 1);
        *((_QWORD *)this + 1) = 0LL;
      }
    }
    else
    {
      BLTQUEUE::EnableVSync(*((struct _KTHREAD ***)this + 1));
      if ( !*((_BYTE *)this + 1) )
      {
        v6 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 76194);
        if ( !v6 || (v2 = 0x3E8u / (v6 + 1)) == 0 )
        {
          v2 = 32;
        }
      }
      BLTQUEUE::UpdateDisplayModeInfo(
        *((struct _D3DDDI_RATIONAL **)this + 1),
        (struct _D3DDDI_RATIONAL)(v2 | 0x100000000LL),
        0x300u);
    }
    return (unsigned int)v5;
  }
  else
  {
    WdLogSingleEntry1(6LL, 43LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create remote VSync emulation class",
      43LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
