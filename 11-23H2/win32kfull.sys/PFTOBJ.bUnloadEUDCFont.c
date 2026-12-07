/*
 * XREFs of ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 * Callers:
 *     ?bSetupDefaultFlEntry@@YAHXZ
 *     ?CleanUpEUDC@@YAXXZ
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     bAddFlEntry
 *     bUnloadEudcFont
 * Callees:
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?iHash@@YAIPEBGI@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     cCapString
 *     memcmp
 */

_BOOL8 __fastcall PFTOBJ::bUnloadEUDCFont(PFTOBJ *this, unsigned __int16 *a2)
{
  BOOL v2; // esi
  __int64 v4; // rdi
  unsigned int v5; // edi
  WCHAR *v6; // rax
  const unsigned __int16 *v7; // rbp
  __int64 v8; // rcx
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // r14
  __int64 v11; // r15
  struct PFF *i; // rcx
  struct PFF *v13; // rax
  struct PFF *v14; // rbx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v5 = v4 + 1;
  if ( v5 > 0x1388000 )
  {
    return 0LL;
  }
  v6 = (WCHAR *)AllocFreeTmpBuffer(2 * v5);
  v7 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  cCapString(v6, a2, v5);
  v9 = *(Gre::Base **)(SGDGetSessionState(v8) + 32);
  v16[0] = *((_QWORD *)v9 + 2534);
  v10 = Gre::Base::Globals(v9);
  GreAcquireSemaphore(*((_QWORD *)v10 + 6));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v10 + 6), 14LL);
  v11 = v16[0] + 8LL * (unsigned int)iHash(v7, *(_DWORD *)(v16[0] + 24LL));
  for ( i = *(struct PFF **)(v11 + 40); ; i = (struct PFF *)*((_QWORD *)v14 + 1) )
  {
    v13 = SkipInvalidPff(i);
    v14 = v13;
    if ( !v13
      || (*((_DWORD *)v13 + 13) & 8) != 0
      && v5 == *((_DWORD *)v13 + 8)
      && *((_DWORD *)v13 + 9) == 1
      && !memcmp(*((const void **)v13 + 3), v7, 2LL * v5)
      && !*((_DWORD *)v14 + 12) )
    {
      break;
    }
  }
  if ( v14 )
  {
    v2 = PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v16, v14, (struct PFF **)(v11 + 40), 0);
  }
  else
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v10 + 6));
    GreReleaseSemaphoreInternal(*((_QWORD *)v10 + 6));
  }
  FreeTmpBuffer((__int64)v7);
  return v2;
}
