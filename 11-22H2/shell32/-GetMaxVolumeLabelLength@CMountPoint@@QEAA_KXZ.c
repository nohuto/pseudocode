/*
 * XREFs of ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x180328974
 * Callers:
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x1803963C0 (-GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802A9390 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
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
      return 11LL;
    return MaxVolumeLabelLength;
  }
  return v1;
}
