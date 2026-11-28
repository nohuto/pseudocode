/*
 * XREFs of ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18061BB0C
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x18061B7CC (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x18061BB8C (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x180689C6C (-GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z.c)
 */

void __fastcall CSearchPropSheet::_SaveAdvSearchDlg(CSearchPropSheet *this)
{
  unsigned int v1; // ebx
  int *v2; // rdi
  CSearchPropSheet *v3; // rcx
  struct SEARCHOPTIONINFO *v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (int *)((char *)this + 8);
  do
  {
    if ( (int)GetSearchOptionInfo(v1, &v4) >= 0 )
      CSearchPropSheet::_SetAdvSearchRegBoolValue(
        v3,
        *((const unsigned __int16 **)v4 + 1),
        *((const unsigned __int16 **)v4 + 2),
        *v2,
        v1);
    ++v1;
    ++v2;
  }
  while ( v1 < 6 );
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"SearchOptions");
}
