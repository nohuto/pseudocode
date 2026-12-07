/*
 * XREFs of ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     _anonymous_namespace_::ValidateUIPI
 *     ApiSetEditionChangeForegroundQueueForMouseInput
 */

bool __fastcall CMouseProcessor::UpdateForegroundForInput(
        CMouseProcessor *this,
        struct CInputDest *a2,
        const struct CMouseProcessor::CButtonEvent *a3,
        __int64 a4)
{
  bool v5; // di
  __int64 v7; // rcx
  HWND WindowHandle; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  _BYTE v15[64]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = a4;
  v5 = 1;
  if ( !CInputDest::DoesBelongToForeground((__int64)a2, 1) )
  {
    if ( *((_DWORD *)a3 + 8) == 1 )
    {
      if ( gpqForeground
        && *((_DWORD *)a2 + 23) == 2
        && (v7 = *((_QWORD *)a2 + 10)) != 0
        && grpdeskRitInput
        && v7 == *(_QWORD *)(*((_QWORD *)grpdeskRitInput + 1) + 24LL) )
      {
        WindowHandle = CInputDest::GetWindowHandle(a2);
        CBaseProcessor::PostQEventWork(v9, (__int64)WindowHandle, 0, 0, 0LL, 0LL);
      }
      else
      {
        v10 = *((_QWORD *)a3 + 1);
        v16 = *(_QWORD *)(v10 + 132);
        v11 = *(_DWORD *)(v10 + 108);
        CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v15, a2);
        v12 = &v16;
        if ( v11 == 1 )
        {
          v12 = 0LL;
        }
        v5 = (unsigned int)ApiSetEditionChangeForegroundQueueForMouseInput((__int64)a2, (__int64)v12) != 0;
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v15);
      }
    }
    else
    {
      v13 = *((_QWORD *)a3 + 1);
      if ( *(_DWORD *)(v13 + 108) != 1 )
      {
        return anonymous_namespace_::ValidateUIPI(*(_QWORD *)(v13 + 132), a2) != 0;
      }
    }
  }
  return v5;
}
