/*
 * XREFs of ?UpdateGDISurface@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::UpdateGDISurface(CTopLevelWindow *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  int v3; // eax

  v1 = *((_QWORD *)this + 94);
  v2 = 0;
  if ( (*(_BYTE *)(v1 + 673) & 0x20) != 0 )
  {
    if ( *((_QWORD *)this + 65) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 24) + 368LL))(*(_QWORD *)(v1 + 24));
      v2 = v3;
      if ( v3 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x14D3u);
      }
    }
  }
  return v2;
}
