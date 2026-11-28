/*
 * XREFs of ?CompareCommand@CAutoplayHandler@@UEAAJPEBGPEAH@Z @ 0x1804367C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::CompareCommand(CAutoplayHandler *this, const unsigned __int16 *a2, int *a3)
{
  int v3; // eax
  const WCHAR *v7; // rdx

  v3 = 0;
  if ( a2 )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 8);
    if ( v7 )
    {
      v3 = StrCmpIW(a2, v7);
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 8) )
LABEL_3:
    v3 = 1;
LABEL_4:
  *a3 = v3;
  return 0LL;
}
