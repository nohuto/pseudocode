/*
 * XREFs of PktMonIpsecDropReasonConvertToPktMon @ 0x1C019D164
 * Callers:
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PktMonIpsecDropReasonConvertToPktMon(int a1)
{
  if ( a1 <= -1070202872 )
  {
    switch ( a1 )
    {
      case -1070202872:
        return 1408LL;
      case -1073741823:
        return 1418LL;
      case -1073741801:
        return 1417LL;
      case -1070202879:
        return 1401LL;
      case -1070202878:
        return 1402LL;
      case -1070202877:
        return 1403LL;
      case -1070202876:
        return 1404LL;
      case -1070202875:
        return 1405LL;
      case -1070202874:
        return 1406LL;
      case -1070202873:
        return 1407LL;
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case -1070202871:
      return 1409LL;
    case -1070170112:
      return 1410LL;
    case -1070170111:
      return 1411LL;
    case -1070170110:
      return 1412LL;
    case -1070170109:
      return 1413LL;
    case -1070170108:
      return 1414LL;
    case -1070170107:
      return 1415LL;
  }
  if ( a1 != -1070170106 )
    return 0LL;
  return 1416LL;
}
