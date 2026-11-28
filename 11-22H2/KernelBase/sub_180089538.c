/*
 * XREFs of sub_180089538 @ 0x180089538
 * Callers:
 *     GetCurrentPackageGlobalizationContext @ 0x1800894A0 (GetCurrentPackageGlobalizationContext.c)
 * Callees:
 *     sub_1800896C8 @ 0x1800896C8 (sub_1800896C8.c)
 */

int __fastcall sub_180089538(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  int result; // eax

  v2 = qword_180383718;
  if ( *(_DWORD *)(qword_180383718 + 120) == -1 )
    return 1168;
  v4 = 0LL;
  if ( !*(_DWORD *)(qword_180383718 + 160) )
    return 1168;
  while ( 1 )
  {
    v5 = sub_1800896C8(*(_QWORD *)(v2 + 104), *(unsigned int *)(v2 + 120));
    result = _wcsicmp(
               (const wchar_t *)(*(_QWORD *)(*(_QWORD *)(v2 + 168) + 8 * v4) + 20LL),
               (const wchar_t *)(*(unsigned __int16 *)(v5 + 10) + v5 + 36));
    if ( !result )
      break;
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= *(_DWORD *)(v2 + 160) )
      return 1168;
  }
  *a2 = v4;
  return result;
}
