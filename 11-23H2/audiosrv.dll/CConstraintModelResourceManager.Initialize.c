/*
 * XREFs of ?Initialize@CConstraintModelResourceManager@@AEAAJPEAUIAudioResourceControl@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CAudioResourceManager@@QEAAJXZ
 * Callees:
 *     ??0CConstraintModel@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Initialize@CConstraintModel@@QEAAJXZ
 *     ?SetupKeywordDetectorPriority@CConstraintModelResourceManager@@AEAAJXZ
 */

__int64 __fastcall CConstraintModelResourceManager::Initialize(
        CConstraintModelResourceManager *this,
        struct IUnknown *a2)
{
  signed int v3; // ebx
  struct IUnknown **v4; // rcx
  char *EventW; // rax
  HANDLE v6; // rax
  CConstraintModel *v7; // rax
  __int64 v8; // rdx
  CConstraintModel *v9; // rax
  _TP_WAIT *ThreadpoolWait; // rax
  signed int LastError; // eax
  signed int v13; // eax

  v3 = 0;
  v4 = (struct IUnknown **)((char *)this + 208);
  if ( *v4 != a2 )
  {
    ATL::AtlComPtrAssign(v4, a2);
  }
  if ( ((*((_QWORD *)this + 13) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = (char *)CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 13) = EventW;
    if ( (unsigned __int64)(EventW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  if ( ((*((_QWORD *)this + 28) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v6 = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 28) = v6;
    if ( (((unsigned __int64)v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      goto LABEL_7;
    }
    v13 = GetLastError();
    v3 = v13;
    if ( v13 > 0 )
    {
      v3 = (unsigned __int16)v13 | 0x80070000;
    }
  }
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
LABEL_7:
  v7 = (CConstraintModel *)operator new(0xF0uLL);
  if ( !v7 )
  {
    *((_QWORD *)this + 2) = 0LL;
    return (unsigned int)-2147024882;
  }
  v9 = CConstraintModel::CConstraintModel(v7, v8);
  *((_QWORD *)this + 2) = v9;
  if ( !v9 )
  {
    return (unsigned int)-2147024882;
  }
  v3 = CConstraintModel::Initialize(v9);
  if ( v3 >= 0 )
  {
    ThreadpoolWait = CreateThreadpoolWait(
                       (PTP_WAIT_CALLBACK)CConstraintModelResourceManager::s_WorkerThreadProc,
                       this,
                       0LL);
    *((_QWORD *)this + 27) = ThreadpoolWait;
    v3 = ThreadpoolWait == 0LL ? 0x8007000E : 0;
    if ( ThreadpoolWait )
    {
      SetThreadpoolWait(ThreadpoolWait, *((HANDLE *)this + 28), 0LL);
      *((_QWORD *)this + 14) = CreateMutexW(0LL, 0, L"Global\\AudioResourceAcquisitionMutex");
      return (unsigned int)CConstraintModelResourceManager::SetupKeywordDetectorPriority(this);
    }
  }
  return (unsigned int)v3;
}
