/*
 * XREFs of ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18002B0BC
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180019F40 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetAppModelVersion @ 0x180157300 (GetAppModelVersion.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18015B3D4 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 * Callees:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002BF94 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall Common::StateSeparation::GetStringRegValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        unsigned __int16 **a6)
{
  int RegKeyContainingValue; // ebx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            a1,
                            a2,
                            a3,
                            a4,
                            (unsigned int)a5,
                            (struct Common::RegistryKey *)&hKey);
  if ( RegKeyContainingValue < 0 )
    goto LABEL_4;
  v10 = 0;
  v9 = 0LL;
  RegKeyContainingValue = Common::RegistryKey::GetStringValue(
                            (Common::RegistryKey *)&hKey,
                            a4,
                            0xFFFFFFFFFFFFFFFFuLL,
                            (struct Common::StringBuffer *)&v9,
                            0LL);
  if ( RegKeyContainingValue < 0 )
  {
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v9);
LABEL_4:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    return (unsigned int)RegKeyContainingValue;
  }
  *a6 = (unsigned __int16 *)*((_QWORD *)&v9 + 1);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return 0LL;
}
