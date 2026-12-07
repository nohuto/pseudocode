/*
 * XREFs of ??$ndisDataPathExpandStackCallback@$01$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ndisCallNextDatapathHandler@$01AEAPEAXAEAP6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@ZAEAPEAXAEAPEAU1@AEAKAEAKAEAK@@YAXAEAPEAXAEAP6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z0AEAPEAU0@AEAK55@Z
 */

void __fastcall ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>(
        void *a1)
{
  ndisCallNextDatapathHandler<2,void * &,void (*&)(void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long),void * &,_NET_BUFFER_LIST * &,unsigned long &,unsigned long &,unsigned long &>(
    (struct _NDIS_FILTER_BLOCK **)a1,
    (__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))a1 + 2,
    (__int64 *)a1 + 1,
    (__int64 *)a1 + 3,
    (unsigned int *)a1 + 8,
    (unsigned int *)a1 + 9,
    (int *)a1 + 10);
}
