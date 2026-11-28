/*
 * XREFs of ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1805410E8
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180540C9C (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180271008 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOnlineErrorTaskDialog::Init(
        CCscWorkOnlineErrorTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned __int64 v9; // r9
  char *v10; // r8

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 22) = v6;
  v7 = 0;
  if ( v6 )
  {
    result = 0LL;
    do
    {
      if ( v7 >= a3 )
        break;
      v9 = -1LL;
      v10 = (char *)a2[v7];
      do
        ++v9;
      while ( *(_WORD *)&v10[2 * v9] );
      result = _AllocStringWorker<CTLocalAllocPolicy>(
                 v7,
                 *((_QWORD *)this + 22) + 8LL * v7,
                 v10,
                 v9,
                 1LL,
                 (STRSAFE_LPWSTR *)(*((_QWORD *)this + 22) + 8LL * v7));
      ++v7;
    }
    while ( (int)result >= 0 );
  }
  else
  {
    result = 2147942414LL;
  }
  *((_DWORD *)this + 46) = v7;
  return result;
}
