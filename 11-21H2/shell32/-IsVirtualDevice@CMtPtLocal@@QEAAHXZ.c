/*
 * XREFs of ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1803C2D70
 * Callers:
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x1803C2610 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x1803C2F8C (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803C4D68 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsVirtualDevice(CMtPtLocal *this)
{
  unsigned int v2; // edi
  void *HandleWithAccessAndShareMode; // rax
  void *v4; // rbx

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 560LL))(this) )
    {
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
      v4 = HandleWithAccessAndShareMode;
      if ( HandleWithAccessAndShareMode != (void *)-1LL )
      {
        v2 = SHIsVirtualDevice(HandleWithAccessAndShareMode);
        CloseHandle(v4);
      }
    }
  }
  return v2;
}
