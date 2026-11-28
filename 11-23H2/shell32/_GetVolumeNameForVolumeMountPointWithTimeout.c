/*
 * XREFs of _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1804456BC
 * Callers:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801C265E (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x18044429C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x180445078 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1801D648E (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1804434DC (-Release@CReferenceCounted@@QEAAXXZ.c)
 */

_BOOL8 __fastcall GetVolumeNameForVolumeMountPointWithTimeout(char *a1, char *a2)
{
  BOOL v4; // ebx
  char *v5; // rax
  char *v6; // rdi

  v4 = 0;
  *(_WORD *)a2 = 0;
  v5 = (char *)operator new(0x438uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 2) = 1;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &CGetVolumeNameForVolumeMountPointParams::`vftable';
    memset_0(v5 + 32, 0, 0x414uLL);
    if ( (int)StringCchCopyW(v6 + 32, 261LL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v6) )
    {
      v4 = (int)StringCchCopyW(a2, 50LL, v6 + 554) >= 0;
    }
    CReferenceCounted::Release((CReferenceCounted *)v6);
  }
  return v4;
}
