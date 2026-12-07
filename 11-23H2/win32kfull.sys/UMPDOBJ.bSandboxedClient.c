/*
 * XREFs of ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 * Callers:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UMPDOBJ::bSandboxedClient(UMPDOBJ *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 110) )
  {
    return *((_DWORD *)this + 106) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
  }
  return v1;
}
