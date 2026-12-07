/*
 * XREFs of ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callers:
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callees:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     FindTimer
 *     SetRITTimer
 */

void __fastcall InteractiveControlDevice::DetectPressAndHoldGesture(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        __int64 a3)
{
  int v3; // edi
  __int16 v4; // r14
  int v7; // r15d
  unsigned int v8; // esi
  struct InteractiveControlManager *v9; // rax
  __int64 v10; // rdx
  struct InteractiveControlManager *v11; // rcx
  __int64 v12; // r8
  int v13; // ebp
  int v14; // eax
  struct InteractiveControlManager *v15; // rax
  __int64 v16; // rdx

  v3 = 0;
  v4 = a3;
  v7 = 128;
  v8 = ((unsigned int)a3 >> 9) & 1;
  v9 = InteractiveControlManager::Instance((__int64)this, (__int64)a2, a3);
  v12 = v8;
  if ( *((_DWORD *)v9 + 39) && (v4 & 0x80) != 0 )
  {
    v13 = *((_DWORD *)a2 + 19);
    if ( *((_QWORD *)this + 44) )
    {
      *((_DWORD *)this + 90) += v13;
      v13 = *((_DWORD *)this + 90);
    }
    v11 = InteractiveControlManager::Instance((__int64)v11, v10, v8);
    v12 = v8;
    v10 = (unsigned int)(v13 >> 31);
    if ( (signed int)abs32(v13) > *((_DWORD *)v11 + 41) )
    {
      v7 = 0;
      v3 = 1;
      v12 = 0LL;
    }
  }
  if ( (v4 & 0x100) != 0 )
  {
    v3 = 1;
  }
  v14 = 0;
  if ( (v4 & 0x100) == 0 )
  {
    v14 = v12;
  }
  if ( v14 )
  {
    *((_DWORD *)this + 90) = 0;
    *((_DWORD *)this + 91) = 1;
    *((_QWORD *)this + 46) = a2;
    v15 = InteractiveControlManager::Instance((__int64)v11, v10, v12);
    *((_QWORD *)this + 44) = SetRITTimer(
                               0LL,
                               *((_DWORD *)v15 + 37),
                               (__int64)lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_,
                               1);
  }
  else if ( v3 )
  {
    v16 = *((_QWORD *)this + 44);
    if ( v16 )
    {
      FindTimer(0LL, v16, 4u, 1, 0LL);
      *((_QWORD *)this + 44) = 0LL;
      InteractiveControlDevice::FlushBufferedInput(this, v7);
    }
  }
  if ( (v4 & 0x20) != 0 )
  {
    *((_DWORD *)this + 94) = 0;
  }
}
