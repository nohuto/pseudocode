/*
 * XREFs of ?CreateSessionGlobal@CInputManager@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputManager@@IEAAPEAXI@Z
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Initialize@CInputManager@@IEAAJXZ
 *     memset
 */

__int64 CInputManager::CreateSessionGlobal(void)
{
  char *v0; // rax
  CInputManager *v1; // rbx
  int v2; // edi

  v0 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, 0x80uLL, 0x67734D49u);
  v1 = (CInputManager *)v0;
  if ( v0 )
  {
    *(_QWORD *)v0 = 0LL;
    *((_QWORD *)v0 + 1) = 0LL;
    *((_QWORD *)v0 + 11) = &CIgnoreInputQueue::`vftable';
    *((_QWORD *)v0 + 12) = &CDiscardInputQueue::`vftable';
    *((_QWORD *)v0 + 13) = 0LL;
    *((_DWORD *)v0 + 28) = 0;
    *((_DWORD *)v0 + 29) = 0;
    memset(v0 + 16, 0, 0x48uLL);
    v2 = CInputManager::Initialize(v1);
    if ( v2 < 0 )
    {
      CInputManager::`scalar deleting destructor'((void **)v1);
    }
    else
    {
      g_pInputManager = v1;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v2;
}
