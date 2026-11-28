/*
 * XREFs of ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x1803963C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x180328974 (-GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetVolumeLabel(
        CFileSystemDriveProps *this,
        unsigned __int16 *a2,
        int a3,
        int *a4,
        unsigned int *a5)
{
  int v7; // ebp
  WCHAR pszStr1[12]; // [rsp+20h] [rbp-48h] BYREF

  v7 = 0;
  if ( !a2
    || !a3
    || (*a2 = 0,
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 120LL))(*((_QWORD *)this + 3)),
        v7 >= 0) )
  {
    if ( a4 )
    {
      *a4 = 1;
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3))
        || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 392LL))(*((_QWORD *)this + 3))
        && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 424LL))(*((_QWORD *)this + 3)) )
      {
        *a4 = 0;
      }
      if ( !*a4
        && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 392LL))(*((_QWORD *)this + 3))
        && (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)this + 3) + 160LL))(
             *((_QWORD *)this + 3),
             pszStr1,
             10LL)
        && StrCmpICW(pszStr1, L"CDFS") )
      {
        *a4 = 1;
      }
    }
    if ( a5 )
      *a5 = CMountPoint::GetMaxVolumeLabelLength(*((CMountPoint **)this + 3));
  }
  return (unsigned int)v7;
}
