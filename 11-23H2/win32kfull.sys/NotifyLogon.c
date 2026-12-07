/*
 * XREFs of ?NotifyLogon@@YAHK@Z
 * Callers:
 *     ?EndShutdown@@YAXJ@Z
 *     ?InitiateShutdownW@@YAJPEAU_ETHREAD@@PEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall NotifyLogon(unsigned int a1)
{
  unsigned int v1; // ebx

  if ( (a1 & 0x10000) != 0 )
  {
    return 0;
  }
  else
  {
    v1 = 1;
    PostWinlogonMessage(1LL, a1);
  }
  return v1;
}
