/*
 * XREFs of ??_G?$CAggregateTelemetryClustered@W4SarmErrorEvent@@PEAI$0A@$0A@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAggregateTelemetryClustered@W4SarmErrorEvent@@PEAI$0A@$0A@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall CAggregateTelemetryClustered<enum SarmErrorEvent,unsigned int *,0,0>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CAggregateTelemetryClustered<enum SarmErrorEvent,unsigned int *,0,0>::~CAggregateTelemetryClustered<enum SarmErrorEvent,unsigned int *,0,0>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
