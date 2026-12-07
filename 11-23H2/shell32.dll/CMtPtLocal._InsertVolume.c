/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAJPEAVCVolume@@PEAH@Z
 */

__int64 __fastcall CMtPtLocal::_InsertVolume(struct CVolume *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int appended; // ecx

  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
    appended = CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::AppendPtr((HDPA *)(v3 + 224), a1);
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
