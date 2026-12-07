/*
 * XREFs of ?ClearCastingState@CProcess@@QEAAXXZ
 * Callers:
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callees:
 *     ?CastingStateChanged@CApplication@@QEAAXH@Z
 */

void __fastcall CProcess::ClearCastingState(CProcess *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 127);
  if ( v1 > 0 )
  {
    CApplication::CastingStateChanged(*((CApplication **)this + 28), -v1);
    *((_DWORD *)this + 127) = 0;
  }
}
