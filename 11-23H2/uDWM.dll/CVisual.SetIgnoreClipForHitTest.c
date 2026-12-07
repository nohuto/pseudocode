/*
 * XREFs of ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     wil::details::lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___::_lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::SetIgnoreClipForHitTest(CVisual *this, char a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  bool v5; // al
  int v6; // eax
  bool v8; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( a2 != ((*((_BYTE *)this + 92) & 0x40) != 0) )
  {
    LOBYTE(a3) = (a2 << 6) | *((_BYTE *)this + 92) & 0xBF;
    *((_BYTE *)this + 92) = a3;
    v4 = *((_QWORD *)this + 2);
    if ( v4 )
    {
      v5 = (a3 & 0x40) != 0;
      LOBYTE(a3) = (a3 & 0x20) != 0;
      v8 = v5;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, bool))(**(_QWORD **)(*(_QWORD *)(v4 + 16) + 16LL)
                                                                            + 360LL))(
             *(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL),
             *(unsigned int *)(*(_QWORD *)(v4 + 16) + 24LL),
             a3,
             0LL,
             v8);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x4A7u);
      }
    }
  }
  return v3;
}
