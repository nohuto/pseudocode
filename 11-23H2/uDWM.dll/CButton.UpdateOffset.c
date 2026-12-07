/*
 * XREFs of ?UpdateOffset@CButton@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 *     ?SetOffset@CAtlasedImage@@QEAAXAEBUtagPOINT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CButton::UpdateOffset(CButton *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct tagPOINT v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)
                                                 + 296LL))(
         *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
         *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 24LL));
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x27Eu);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0xDBu);
  }
  else
  {
    v4 = *((_QWORD *)this + 37);
    if ( *(_DWORD *)(v4 + 24) != *((_DWORD *)this + 32) || *(_DWORD *)(v4 + 28) != *((_DWORD *)this + 33) )
    {
      *(_QWORD *)(v4 + 24) = *((_QWORD *)this + 16);
      CAtlasedImage::SetDirtyFlags((CAtlasedImage *)v4, 1, 0x2000u);
    }
    v5 = *((_QWORD *)this + 37);
    if ( *(CButton **)(v5 + 80) == this )
    {
      v7 = 0LL;
      CAtlasedImage::SetOffset((struct tagPOINT *)v5, &v7);
    }
    else if ( *((_DWORD *)this + 30) != *(_DWORD *)(v5 + 16) || *((_DWORD *)this + 31) != *(_DWORD *)(v5 + 20) )
    {
      *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 15);
      CAtlasedImage::SetDirtyFlags((CAtlasedImage *)v5, 1, 0x2000u);
    }
  }
  return v3;
}
