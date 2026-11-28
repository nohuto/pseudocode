/*
 * XREFs of ?_GetCDROMName@CMtPtLocal@@AEAAHPEAGK@Z @ 0x18044527C
 * Callers:
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x180445310 (-_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::_GetCDROMName(CMtPtLocal *this, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rax
  UINT v7; // edx
  int v8; // r10d
  unsigned int *i; // rcx

  v3 = 0;
  *a2 = 0;
  v5 = *((_QWORD *)this + 72);
  v7 = 9317;
  v8 = 0;
  for ( i = dword_18077C170; (*(_DWORD *)(v5 + 40) & *i) != *i; i += 3 )
  {
    if ( (unsigned int)++v8 >= 0xE )
      return (unsigned int)LoadStringW(g_hinst, v7, a2, a3);
  }
  v7 = dword_18077C170[3 * v8 + 2];
  if ( !v7 )
    return v3;
  return (unsigned int)LoadStringW(g_hinst, v7, a2, a3);
}
