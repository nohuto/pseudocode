/*
 * XREFs of ?GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z @ 0x1801FD7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCDBurn::GetRecorderDriveLetter(CCDBurn *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( a2 )
    return CDBurn_GetDefaultRecorderDriveLetter(a2, a3);
  else
    return -2147467261;
}
