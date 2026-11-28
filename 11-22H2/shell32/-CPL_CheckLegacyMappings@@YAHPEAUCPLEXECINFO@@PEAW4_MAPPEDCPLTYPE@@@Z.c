/*
 * XREFs of ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802D5338
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x1802D6F50 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802D525C (-CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z @ 0x1802D5738 (-CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z.c)
 */

__int64 __fastcall CPL_CheckLegacyMappings(struct CPLEXECINFO *a1, enum _MAPPEDCPLTYPE *a2)
{
  char *v2; // rbp
  unsigned int v5; // ebx
  const unsigned __int16 *FileNameW; // r15
  int v7; // esi
  __int64 v8; // r9
  _WORD *v9; // rsi
  __int64 v10; // rbx
  char *v11; // r8
  int v12; // eax

  v2 = (char *)a1 + 4;
  *(_DWORD *)a2 = 0;
  v5 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)a1 + 2);
  v7 = 0;
  while ( !(unsigned int)CPL_LegacyMappingsMatch(a1, v7) )
  {
    if ( (unsigned int)++v7 >= 0x2A )
    {
      v9 = (_WORD *)((char *)a1 + 524);
      goto LABEL_9;
    }
  }
  v10 = 7LL * v7;
  StringCchCopyW(v2, 260LL, (char *)(&off_180708DA0)[v10 + 2]);
  v11 = (char *)&pszStart;
  v9 = (_WORD *)((char *)a1 + 524);
  if ( *(&off_180708DA0 + v10 + 5) )
    v11 = (char *)*(&off_180708DA0 + v10 + 5);
  StringCchCopyW((char *)a1 + 524, 260LL, v11);
  *((_QWORD *)a1 + 131) = (&off_180708DA0)[v10 + 3];
  v12 = *((_DWORD *)&off_180708DA0 + 2 * v10 + 6);
  *(_DWORD *)a2 = v12;
  if ( v12 )
    return 1;
  v5 = PathFindOnPathW((LPWSTR)v2, 0LL);
  if ( v5 )
    return v5;
LABEL_9:
  if ( !(unsigned int)CPL_CheckLegacyMappingInRegistry(
                        FileNameW,
                        *((const unsigned __int16 **)a1 + 131),
                        (unsigned __int16 *)v2,
                        v8,
                        a2) )
    return v5;
  *v9 = 0;
  *((_QWORD *)a1 + 131) = 0LL;
  return 1;
}
