/*
 * XREFs of ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ??1CWindowData@@QEAA@XZ
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall CTopLevelWindow3D::SetWindowData(CTopLevelWindow3D *this, struct CWindowData *a2, __int64 a3)
{
  if ( !*((_QWORD *)this + 42) || a2 )
  {
    *((_QWORD *)this + 42) = a2;
    if ( a2 )
    {
      *((_OWORD *)this + 20) = *((_OWORD *)a2 + 3);
    }
  }
  else
  {
    CTopLevelWindow3D::StopAnimation(this, 0LL, a3);
    *((_QWORD *)this + 42) = a2;
  }
}
