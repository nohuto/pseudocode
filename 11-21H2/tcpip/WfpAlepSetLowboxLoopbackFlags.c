/*
 * XREFs of WfpAlepSetLowboxLoopbackFlags @ 0x1C00AF300
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     <none>
 */

char *__fastcall WfpAlepSetLowboxLoopbackFlags(__int64 a1, int a2, char a3, __int64 a4, char *a5, char *a6, char *a7)
{
  char v7; // r10
  int v10; // ecx
  char v11; // dl
  char v12; // dl
  char v13; // cl
  char *result; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  bool v17; // cf

  v7 = 0;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1 + 488);
    v10 = (*(int *)(a1 + 52) >> 31) & 0x40000000;
    v16 = *(unsigned int *)(v15 + 232);
    if ( a3 && v16 == a4 )
    {
      v11 = 1;
      goto LABEL_4;
    }
  }
  else
  {
    v10 = 0;
  }
  v11 = 0;
LABEL_4:
  *a5 = v11;
  if ( a2 != -1073741275 || (v12 = 1, a3) )
    v12 = 0;
  if ( !a1 || a3 || (v17 = (v10 & 0x40000000) != 0, v13 = 1, !v17) )
    v13 = 0;
  *a7 = v13;
  if ( v12 || v13 )
    v7 = 1;
  result = a6;
  *a6 = v7;
  return result;
}
