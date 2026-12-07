/*
 * XREFs of ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKUInterpolationParameters@@M@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowList::RunAcrylicSheetEndArrangementAnimation(CWindowList *this, __int64 a2, __int64 a3)
{
  struct CWindowData *v4; // rdx
  __int64 v5; // rcx
  int v6; // r9d
  int v7; // eax
  unsigned int v8; // edi
  _OWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22) )
  {
    CDesktopManager::CheckAnyPreference(0x10u);
  }
  v4 = (struct CWindowData *)*((_QWORD *)this + 88);
  v5 = *((_QWORD *)this + 68);
  v10[0] = xmmword_1801212E8;
  v6 = ~*((_BYTE *)v4 + 677) & 0x10;
  v11 = 0x3FF0000000000000LL;
  v10[1] = xmmword_1801212F8;
  v7 = CAcrylicSheet::AnimateRect(v5, v4, a3, (int *)((2 * v6) | 1u), (__int64)v10, 0.0, 5LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_BYTE *)(*((_QWORD *)this + 88) + 677LL) &= ~0x40u;
    *(_BYTE *)(*((_QWORD *)this + 88) + 677LL) &= ~0x80u;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x2054u);
  }
  return v8;
}
