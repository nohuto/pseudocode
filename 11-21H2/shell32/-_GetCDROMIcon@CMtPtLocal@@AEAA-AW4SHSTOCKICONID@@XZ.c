/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x1803C45F8
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1803C1330 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  _DWORD *v3; // r9
  __int64 v4; // rdx
  unsigned int v5; // ecx
  unsigned int *v6; // r8
  __int64 result; // rax
  int v8; // r8d
  unsigned int *v9; // r9
  _DWORD *i; // rcx
  int v11; // r8d
  _DWORD *j; // rcx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this);
  v3 = (_DWORD *)*((_QWORD *)this + 72);
  v4 = 0LL;
  if ( v2 )
  {
    v5 = 0;
    v6 = dword_1806BA6D0;
    while ( (v3[14] & *v6) != *v6 )
    {
      ++v5;
      v6 += 3;
      if ( v5 >= 6 )
        goto LABEL_7;
    }
    result = dword_1806BA6D0[3 * v5 + 1];
    if ( (_DWORD)result != -1 )
      return result;
LABEL_7:
    v8 = v3[13];
    v9 = (unsigned int *)&unk_1806BA720;
    for ( i = &unk_1806BA720; (v8 & *i) != *i; i += 3 )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= 0xC )
        return 11LL;
    }
  }
  else
  {
    v11 = v3[10];
    v9 = (unsigned int *)&unk_1806BA5C0;
    for ( j = &unk_1806BA5C0; (v11 & *j) != *j; j += 3 )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= 0xE )
        return 11LL;
    }
  }
  result = v9[3 * v4 + 1];
  if ( (_DWORD)result == -1 )
    return 11LL;
  return result;
}
