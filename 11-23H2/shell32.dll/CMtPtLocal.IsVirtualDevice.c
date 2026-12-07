/*
 * XREFs of ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 * Callers:
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ
 * Callees:
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 *     ?SHIsVirtualDevice@@YAHPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::IsVirtualDevice(CMtPtLocal *this)
{
  unsigned int v2; // edi
  HANDLE HandleWithAccessAndShareMode; // rax
  void *v4; // rbx

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 560LL))(this) )
    {
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
      v4 = HandleWithAccessAndShareMode;
      if ( HandleWithAccessAndShareMode != (HANDLE)-1LL )
      {
        v2 = SHIsVirtualDevice(HandleWithAccessAndShareMode);
        CloseHandle(v4);
      }
    }
  }
  return v2;
}
