/*
 * XREFs of ??1CDuiRefThread@@MEAA@XZ
 * Callers:
 *     ??_GCDuiRefThread@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRefThread@@MEAA@XZ
 */

void __fastcall CDuiRefThread::~CDuiRefThread(CDuiRefThread *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 40) == 0;
  *(_QWORD *)this = &CDuiRefThread::`vftable'{for `CRefThread'};
  *((_QWORD *)this + 4) = &CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  if ( !v1 )
  {
    UnInitThread();
    UnInitProcessPriv((__int64)&_ImageBase);
    *((_BYTE *)this + 40) = 0;
  }
  CRefThread::~CRefThread((IUnknown *)this);
}
