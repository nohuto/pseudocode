/*
 * XREFs of XmEmulateInterrupt
 * Callers:
 *     x86BiosExecuteInterruptShadowed
 * Callees:
 *     x86BiosTranslateAddress
 *     XmEmulateStream
 */

__int64 __fastcall XmEmulateInterrupt(unsigned __int8 a1, __int64 a2)
{
  __int64 v2; // rdi
  int *v4; // rax
  int *v5; // rax
  __int64 v6; // rcx

  v2 = a1;
  if ( !XmEmulatorInitialized )
  {
    return 4LL;
  }
  XmStatus = 0;
  word_140D1793C = dword_140D17AA0;
  dword_140D17928 = HIWORD(dword_140D17AA0);
  v4 = x86BiosTranslateAddress(dword_140D17AA0, HIWORD(dword_140D17AA0));
  *((_WORD *)v4 - 3) = -1;
  *(v4 - 1) = 0xFFFF;
  LOWORD(dword_140D17928) = dword_140D17928 - 6;
  v5 = x86BiosTranslateAddress(0, 0);
  return XmEmulateStream(v6, HIWORD(v5[v2]), v5[v2], a2);
}
