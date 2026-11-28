/*
 * XREFs of ?SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1800FE73C
 * Callers:
 *     ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019D1D0 (-GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetString(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned __int16 *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  LSTATUS result; // eax

  v5 = a5;
  if ( a5 > 0x7FFFFFFF )
  {
    result = 534;
LABEL_6:
    *a4 = 0;
    goto LABEL_7;
  }
  a5 *= 2;
  result = RegGetValueW(a1, a2, a3, 2u, 0LL, a4, &a5);
  if ( !result )
    return result;
  if ( v5 )
    goto LABEL_6;
LABEL_7:
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
