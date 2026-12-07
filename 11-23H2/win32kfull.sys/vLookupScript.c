/*
 * XREFs of ?vLookupScript@@YAXKPEAGK@Z
 * Callers:
 *     cjCopyFontDataW
 *     vIFIMetricsToEnumLogFontExDvW
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     InitializeScripts
 */

void __fastcall vLookupScript(int a1, char *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v6; // r8
  _DWORD *v7; // rax
  char *v8; // r8

  v4 = 0;
  if ( (unsigned int)InitializeScripts() )
  {
    v5 = a1 + 1000;
    v6 = *(_QWORD *)(SGDGetSessionState() + 32);
    v7 = (_DWORD *)(v6 + 19592);
    do
    {
      if ( *v7 == v5 )
      {
        v8 = *(char **)(v6 + 16 * (v4 + 1225LL));
        goto LABEL_5;
      }
      ++v4;
      v7 += 4;
    }
    while ( v4 < 0x13 );
    v8 = *(char **)(v6 + 19888);
LABEL_5:
    StringCchCopyW(a2, 32LL, v8);
  }
}
