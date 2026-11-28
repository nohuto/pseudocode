/*
 * XREFs of ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x180305BAC
 * Callers:
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x1803043DC (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180306698 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CAppInstanceView::_IsFileItemSelected(CAppInstanceView *this, const WCHAR *a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  __int64 i; // rsi

  if ( a3 )
    *a3 = 0LL;
  v6 = *((_QWORD *)this + 25);
  v7 = 0LL;
  if ( !v6 )
    return 0;
  for ( i = 0LL; CompareStringOrdinal(a2, -1, *(LPCWCH *)(i + *((_QWORD *)this + 24)), -1, 1) != 2; i += 32LL )
  {
    if ( ++v7 >= v6 )
      return 0;
  }
  if ( a3 )
    *a3 = v7;
  return 1;
}
