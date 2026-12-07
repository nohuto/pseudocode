/*
 * XREFs of ?UpdateLayout@CButton@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 *     ?SetOffset@CAtlasedImage@@QEAAXAEBUtagPOINT@@@Z
 *     ?UpdateLayout@CVisual@@UEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CButton::UpdateLayout(CButton *this)
{
  int updated; // eax
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx
  CButton *v6; // r8
  __int64 v7; // rax
  struct tagPOINT v9; // [rsp+50h] [rbp+18h] BYREF

  updated = CVisual::UpdateLayout(this, 1);
  v3 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x87u);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0xCFu);
  }
  else
  {
    (*(void (__fastcall **)(CButton *, __int64))(*(_QWORD *)this + 24LL))(this, 4096LL);
    v4 = *((_QWORD *)this + 37);
    if ( *(_DWORD *)(v4 + 24) != *((_DWORD *)this + 32) || *(_DWORD *)(v4 + 28) != *((_DWORD *)this + 33) )
    {
      *(_QWORD *)(v4 + 24) = *((_QWORD *)this + 16);
      CAtlasedImage::SetDirtyFlags((CAtlasedImage *)v4, 1, 0x2000u);
    }
    v5 = *((_QWORD *)this + 37);
    v6 = *(CButton **)(v5 + 80);
    if ( v6 == this )
    {
      v9 = 0LL;
      CAtlasedImage::SetOffset((struct tagPOINT *)v5, &v9);
    }
    else if ( *((_DWORD *)this + 30) != *(_DWORD *)(v5 + 16) || *((_DWORD *)this + 31) != *(_DWORD *)(v5 + 20) )
    {
      v7 = *((_QWORD *)this + 15);
      *(_DWORD *)(v5 + 96) |= 1u;
      *(_QWORD *)(v5 + 16) = v7;
      if ( v6 )
      {
        (*(void (__fastcall **)(CButton *, __int64))(*(_QWORD *)v6 + 24LL))(v6, 0x2000LL);
      }
    }
  }
  return v3;
}
