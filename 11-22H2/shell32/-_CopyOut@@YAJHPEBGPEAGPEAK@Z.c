/*
 * XREFs of ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x180556DFC
 * Callers:
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x180556750 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _CopyOut(int a1, char *a2, char *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 result; // rax

  v4 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&a2[2 * v6] );
  if ( !a3 )
  {
    result = 1LL;
    goto LABEL_11;
  }
  if ( a1 && *a4 <= (unsigned int)v6 )
  {
    result = 2147500035LL;
LABEL_11:
    LODWORD(v4) = v6;
    goto LABEL_12;
  }
  result = StringCchCopyW(a3, *a4, a2);
  if ( (_DWORD)result )
    goto LABEL_11;
  do
    ++v4;
  while ( *(_WORD *)&a3[2 * v4] );
LABEL_12:
  *a4 = v4 + 1;
  return result;
}
