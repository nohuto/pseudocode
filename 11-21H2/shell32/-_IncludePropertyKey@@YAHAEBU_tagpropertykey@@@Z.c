/*
 * XREFs of ?_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z @ 0x1803A9A60
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A9490 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IncludePropertyKey(const struct _tagpropertykey *a1)
{
  PROPERTYKEY **v2; // r10
  unsigned int v3; // edx
  unsigned int v4; // r11d
  PROPERTYKEY *v5; // r8
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ecx

  v2 = off_180657440;
  v3 = 1;
  v4 = 0;
  do
  {
    if ( !v3 )
      break;
    v5 = *v2;
    if ( a1->pid != (*v2)->pid )
      goto LABEL_8;
    v6 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&v5->fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&v5->fmtid.Data1 )
      v6 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)v5->fmtid.Data4;
    if ( v6 )
LABEL_8:
      v7 = 0;
    else
      v7 = 1;
    v8 = 0;
    ++v4;
    ++v2;
    if ( !v7 )
      v8 = v3;
    v3 = v8;
  }
  while ( v4 < 4 );
  return v3;
}
