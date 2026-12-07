/*
 * XREFs of ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?RegisterBitmapPending@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?ShiftLeft@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?UpdateIconicBitmapTimerEnabled@CIconicBitmapRegistry@@AEAAXXZ
 */

__int64 __fastcall CIconicBitmapRegistry::ProcessTick(CIconicBitmapRegistry *this)
{
  unsigned int v1; // edi
  double i; // xmm6_8
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  CWindowIconic *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edi

  v1 = 0;
  for ( i = *((double *)CDesktopManager::s_pDesktopManagerInstance + 33); v1 < *((_DWORD *)this + 18); ++v1 )
  {
    v4 = *((_QWORD *)this + 6);
    if ( *(double *)(v4 + 16LL * v1) > i )
    {
      break;
    }
    if ( !IsWindowTab(*(struct CWindowData **)(v4 + 16LL * v1 + 8)) )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v6 = (CWindowIconic *)*((_QWORD *)this + 12);
        *(_WORD *)((char *)this + 89) = 256;
      }
      else
      {
        CIconicBitmapRegistry::RegisterBitmapPending(this, (struct CWindowData *)v5, 0);
        *(_BYTE *)(v5 + 674) |= 0x10u;
        v6 = *(CWindowIconic **)(v5 + 488);
      }
      CIconicBitmapRegistry::ClearBitmap(this, (CWindowIconic **)v5);
      if ( v6 )
      {
        v10 = CWindowIconic::OnRepresentationTypeUpdated(v6, v7, v8, v9);
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x3D0u);
        }
      }
    }
  }
  v11 = DynArray<CIconicBitmapPending,0>::ShiftLeft((__int64)this + 48, v1);
  v12 = v11;
  if ( v11 >= 0 )
  {
    CIconicBitmapRegistry::UpdateIconicBitmapTimerEnabled(this);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x3D6u);
  }
  return v12;
}
