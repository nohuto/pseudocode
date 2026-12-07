/*
 * XREFs of ?QueueVolumeRefreshForAllTsSessions@@YAXXZ
 * Callers:
 *     ?TS_SessionChanged@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 *     _lambda_ab72ab04c21953f372991cfef701d912_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 */

void QueueVolumeRefreshForAllTsSessions(void)
{
  int v0; // eax
  _QWORD v1[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1[0] = off_18004EFA0;
  v1[7] = v1;
  v0 = QueueGenericWorkItem((__int64)v1);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1453LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)v0);
  }
}
