/*
 * XREFs of ?UnregisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?RegisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@W4ACCENT_STATE@@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

void __fastcall CWindowList::UnregisterAccentState(CWindowList *this, struct CWindowData *a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = 0;
  v4 = *((_DWORD *)this + 150);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 72);
    while ( *(struct CWindowData **)(v5 + 16LL * v3) != a2 )
    {
      if ( ++v3 >= v4 )
      {
        return;
      }
    }
    if ( v3 < v4 )
    {
      for ( ; v3 < v4 - 1; v4 = *((_DWORD *)this + 150) )
      {
        v6 = 2LL * v3;
        v7 = 2LL * ++v3;
        *(_OWORD *)(v5 + 8 * v6) = *(_OWORD *)(v5 + 8 * v7);
      }
      *((_DWORD *)this + 150) = v4 - 1;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x194u);
    }
  }
}
