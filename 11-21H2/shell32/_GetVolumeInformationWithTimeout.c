/*
 * XREFs of _GetVolumeInformationWithTimeout @ 0x1803C5350
 * Callers:
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1803C1230 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x1803C1D70 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1803C2100 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1803C29E0 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1803C4A00 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1803C4B20 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x180175680 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x1803C1A24 (-GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1803C2EBC (-Release@CReferenceCounted@@QEAAXXZ.c)
 */

__int64 __fastcall GetVolumeInformationWithTimeout(
        char *a1,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi

  v8 = 0;
  if ( a2 )
    *(_WORD *)a2 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v12 = operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    v12[2] = 0LL;
    *((_DWORD *)v12 + 2) = 1;
    v12[3] = 0LL;
    *v12 = &CGetVolumeInformationParams::`vftable';
    memset_0(v12 + 4, 0, 0x414uLL);
    *(_QWORD *)((char *)v13 + 1076) = 0LL;
    *((_DWORD *)v13 + 271) = 0;
    memset_0(v13 + 136, 0, 0x20AuLL);
    if ( (int)StringCchCopyW((char *)v13 + 32, 261LL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v13)
      && (int)CGetVolumeInformationParams::GetOutParams((CGetVolumeInformationParams *)v13, a2, a3, a4, a5, a6, a7, a8) >= 0 )
    {
      v8 = 1;
    }
    CReferenceCounted::Release((CReferenceCounted *)v13);
  }
  return v8;
}
