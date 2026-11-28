/*
 * XREFs of SetupSystemLocaleHashNode @ 0x180056420
 * Callers:
 *     GetUserDefaultLCID @ 0x18003D800 (GetUserDefaultLCID.c)
 *     Internal_EnumUILanguages @ 0x180055C20 (Internal_EnumUILanguages.c)
 *     GetSystemDefaultLangID @ 0x1800567F0 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x1800E7220 (GetSystemDefaultLCID.c)
 *     NlsUpdateSystemLocale @ 0x180133920 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1801343A0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x180134720 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1801349A0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  __int64 i; // rax

  if ( !BasepIsSecureProcess && (!gpSysLocHashN || a1) )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( gpSysLocHashN )
    {
      if ( !a1 )
      {
LABEL_11:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return;
      }
    }
    else if ( !a1 )
    {
LABEL_5:
      for ( i = *((_QWORD *)P
                + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
            i;
            i = *(_QWORD *)(i + 88) )
      {
        if ( *(_DWORD *)i == gSystemLocale )
          break;
      }
      gpSysLocHashN = i;
      if ( !i )
      {
        gpSysLocHashN = MakeLocHashNode(gSystemLocale);
        if ( !gpSysLocHashN )
        {
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
      goto LABEL_11;
    }
    NtQueryDefaultLocale(0, &gSystemLocale);
    goto LABEL_5;
  }
}
