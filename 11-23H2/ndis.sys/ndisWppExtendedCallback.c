/*
 * XREFs of ndisWppExtendedCallback
 * Callers:
 *     ?ndisEnableWppTracingCallback@@YAXPEBU_GUID@@_JEKE@Z
 *     ?ndisWppInitTracingEx@@YAXPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@@Z
 * Callees:
 *     __report_rangecheckfailure
 */

unsigned __int8 __fastcall ndisWppExtendedCallback(char a1, int a2, char a3)
{
  unsigned __int8 result; // al
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // r8
  char v9; // dl

  result = 0;
  if ( !a1 )
  {
    while ( 1 )
    {
      v6 = result;
      if ( result >= 0x20uLL )
      {
        break;
      }
      ++result;
      ndisWppEnabledLevelPerFlag[v6] = 0;
      if ( result >= 0x20u )
      {
        return result;
      }
    }
LABEL_5:
    _report_rangecheckfailure();
  }
  v7 = 1;
  do
  {
    v8 = result;
    if ( (v7 & a2) != 0 )
    {
      v9 = a3;
    }
    else
    {
      if ( result >= 0x20uLL )
      {
        goto LABEL_5;
      }
      v9 = 0;
    }
    ++result;
    ndisWppEnabledLevelPerFlag[v8] = v9;
    v7 *= 2;
  }
  while ( result < 0x20u );
  return result;
}
