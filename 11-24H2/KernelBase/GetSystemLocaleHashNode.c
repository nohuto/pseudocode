/*
 * XREFs of GetSystemLocaleHashNode @ 0x18000DFA0
 * Callers:
 *     GetSystemDefaultLocaleName @ 0x18005DA70 (GetSystemDefaultLocaleName.c)
 *     ResolveLocaleName @ 0x18008F890 (ResolveLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax
  __int64 i; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN && !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN )
    {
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
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return gpSysLocHashN;
  }
  return result;
}
