/*
 * XREFs of _GetVolumeInformationWithTimeout
 * Callers:
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z
 *     ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z
 *     ?Release@CReferenceCounted@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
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
  {
    *(_WORD *)a2 = 0;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  if ( a7 )
  {
    *a7 = 0;
  }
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
