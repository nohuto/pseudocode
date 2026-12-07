/*
 * XREFs of HMIsHandleEntrySecure
 * Callers:
 *     ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 * Callees:
 *     ?IsHandleEntrySecureWorker@@YAHPEAXPEAU_HANDLEENTRY@@@Z
 */

__int64 __fastcall HMIsHandleEntrySecure(void *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // r8
  __int16 v4; // ax
  struct _HANDLEENTRY *v5; // rsi

  v1 = 0;
  if ( (unsigned __int64)(unsigned __int16)a1 < *((_QWORD *)gpsi + 1) )
  {
    v3 = dword_1C0285EB0 * (unsigned int)(unsigned __int16)a1;
    v4 = WORD1(a1) & 0x7FFF;
    v5 = (struct _HANDLEENTRY *)((char *)qword_1C0285EA8 + (unsigned int)v3);
    if ( (WORD1(a1) & 0x7FFF) == *((_WORD *)v5 + 13) || v4 == 0x7FFF || !v4 && PsGetCurrentProcessWow64Process() )
    {
      return (unsigned int)IsHandleEntrySecureWorker(a1, v5, v3);
    }
  }
  return v1;
}
