/*
 * XREFs of ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ
 * Callers:
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z
 * Callees:
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

unsigned __int64 __fastcall CMountPoint::GetMaxVolumeLabelLength(CMountPoint *this)
{
  __int64 v1; // rbx
  unsigned __int64 MaxVolumeLabelLength; // rax
  WCHAR pszStr2[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 11LL;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 160LL))(this, pszStr2, 30LL) )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
    if ( !MaxVolumeLabelLength )
    {
      return 11LL;
    }
    return MaxVolumeLabelLength;
  }
  return v1;
}
