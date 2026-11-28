/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1803C5764
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1803C3BC0 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1803C3E44 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAJPEAVCVolume@@PEAH@Z @ 0x1803BFF70 (-AppendPtr@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAJPEAVCVolume@@PE.c)
 */

__int64 __fastcall CMtPtLocal::_InsertVolume(struct CVolume *a1)
{
  __int64 v2; // rax
  int appended; // ecx

  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224) )
  {
    v2 = Global_WindowsStorage_Untyped_MountPoint();
    appended = CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::AppendPtr((HDPA *)(v2 + 224), a1);
    if ( appended >= 0 )
    {
      *((_QWORD *)a1 + 2) = *((_QWORD *)a1 + 1) + 20LL;
      _InterlockedIncrement((volatile signed __int32 *)a1 + 46);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
