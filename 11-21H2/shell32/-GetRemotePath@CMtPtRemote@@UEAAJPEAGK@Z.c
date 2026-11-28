/*
 * XREFs of ?GetRemotePath@CMtPtRemote@@UEAAJPEAGK@Z @ 0x180519770
 * Callers:
 *     ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x180519E40 (-_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMtPtRemote::GetRemotePath(CMtPtRemote *this, char *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  char *v6; // r8

  result = 2147500037LL;
  *(_WORD *)a2 = 0;
  v5 = *((_QWORD *)this + 72);
  if ( !*(_DWORD *)(v5 + 180) )
  {
    v6 = *(char **)(v5 + 160);
    if ( *(_WORD *)v6 )
      return StringCchCopyW(a2, a3, v6);
  }
  return result;
}
