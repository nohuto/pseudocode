/*
 * XREFs of SHLimitInputEditWithFlags
 * Callers:
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     SHLimitInputEditChars
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCInputLimiter@@QEAAPEAXI@Z
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z
 */

__int64 __fastcall SHLimitInputEditWithFlags(HWND hWnd, struct tagLIMITINPUT *a2)
{
  CInputLimiter *v4; // rax
  unsigned int v5; // ebx
  CInputLimiter *v6; // rdi

  v4 = (CInputLimiter *)operator new(0x68uLL);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    if ( !CInputLimiter::SubclassEditControl((DWORD_PTR)v4, hWnd, a2) )
    {
      v5 = -2147467259;
      CInputLimiter::`scalar deleting destructor'(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
