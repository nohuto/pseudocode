/*
 * XREFs of PopNetUpdateCsConsumptionFlags
 * Callers:
 *     PopNetEvaluationWorkerCallback
 *     PopPdcCsDeviceNotification
 * Callees:
 *     <none>
 */

bool PopNetUpdateCsConsumptionFlags()
{
  bool result; // al

  if ( qword_140CF7CC8 )
  {
    if ( (byte_140CF7D89 & 1) == 0 )
    {
      result = PopNetCompliantNicCount != 0;
      byte_140CF7D89 = (PopNetCompliantNicCount != 0) | byte_140CF7D89 & 0xFE;
    }
  }
  return result;
}
