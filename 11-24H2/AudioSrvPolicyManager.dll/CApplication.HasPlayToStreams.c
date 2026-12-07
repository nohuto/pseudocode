/*
 * XREFs of ?HasPlayToStreams@CApplication@@QEAAHXZ
 * Callers:
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?UpdateActiveMediaAppForSession@CApplicationManager@@QEAAXPEAVCApplication@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplication::HasPlayToStreams(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v3; // esi
  _QWORD *v4; // rdx
  __int64 v5; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v3 = 0;
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v4 )
  {
    v5 = v4[2];
    v4 = (_QWORD *)*v4;
    if ( !*(_DWORD *)(v5 + 456) && *(_DWORD *)(v5 + 528) )
    {
      v3 = 1;
      break;
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v3;
}
