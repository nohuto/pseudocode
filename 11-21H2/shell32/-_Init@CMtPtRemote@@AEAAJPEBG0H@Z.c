/*
 * XREFs of ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18051A14C
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x180519BC0 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z @ 0x18051A2A0 (-_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x180075EB0 (-IsLowMICProcess@@YAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1804C09A0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1804C1AB8 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1804C1B90 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1804C1BF0 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x180519FAC (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18051A414 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_Init(CMtPtRemote *this, char *a2, PCWSTR pszSrch, int a4)
{
  int v7; // esi
  struct CShare *ShareFromID; // rax
  unsigned int v9; // ebx
  BOOL v10; // ecx
  unsigned int v12; // [rsp+28h] [rbp-20h]
  unsigned int v13; // [rsp+30h] [rbp-18h]

  v7 = -2147024882;
  ShareFromID = CMtPtRemote::_GetOrCreateShareFromID(pszSrch);
  *((_QWORD *)this + 72) = ShareFromID;
  if ( ShareFromID )
  {
    if ( a4 )
      *((_DWORD *)this + 146) = 1201;
    v7 = StringCchCopyW((char *)this + 52, 260LL, a2);
    if ( v7 >= 0 )
    {
      PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
      v9 = 131097;
      if ( !(unsigned int)IsLowMICProcess() )
        v9 = 131103;
      CRegSupport::RSInitRoot(
        this,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 168LL),
        v9,
        v12,
        v13);
      if ( (unsigned int)CRegSupport::RSValueExist(this, 0LL, L"_CommentFromDesktopINI") )
      {
        v10 = (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
           && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell");
        *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v10;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)this + 12, 1u);
        if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CMtPtRemote::_ReadDesktopIniThreadProc, this, 8u, 0LL) )
        {
          CMountPoint::Release(this);
          CMtPtRemote::_ReadDesktopIni(this);
        }
      }
    }
  }
  return (unsigned int)v7;
}
