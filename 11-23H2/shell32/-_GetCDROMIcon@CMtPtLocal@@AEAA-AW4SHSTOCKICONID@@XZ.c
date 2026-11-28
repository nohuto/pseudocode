/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x180444978
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180441D10 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // r9d
  unsigned int *v6; // r8
  unsigned int v7; // ecx
  __int64 result; // rax
  unsigned int *i; // rcx
  unsigned int *j; // rcx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this);
  v3 = *((_QWORD *)this + 72);
  v4 = 0LL;
  if ( v2 )
  {
    v5 = *(_DWORD *)(v3 + 56);
    v6 = dword_18077C570;
    v7 = 0;
    while ( (v5 & *v6) != *v6 )
    {
      ++v7;
      v6 += 3;
      if ( v7 >= 6 )
        goto LABEL_7;
    }
    result = dword_18077C570[3 * v7 + 1];
    if ( (_DWORD)result != -1 )
      return result;
LABEL_7:
    for ( i = dword_18077C4A0; (*(_DWORD *)(*((_QWORD *)this + 72) + 52LL) & *i) != *i; i += 3 )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= 0xC )
        return 11LL;
    }
    result = dword_18077C4A0[3 * v4 + 1];
  }
  else
  {
    for ( j = dword_18077C3F0; (*(_DWORD *)(v3 + 40) & *j) != *j; j += 3 )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= 0xE )
        return 11LL;
    }
    result = dword_18077C3F0[3 * v4 + 1];
  }
  if ( (_DWORD)result == -1 )
    return 11LL;
  return result;
}
