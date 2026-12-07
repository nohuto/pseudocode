/*
 * XREFs of ?LogicalMonitorRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 * Callers:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     _anonymous_namespace_::xxxNormalizeRect
 * Callees:
 *     CalculateLogicalMonitorRect
 */

struct tagRECT *__fastcall CMonitorTopology::MonitorData::LogicalMonitorRect(
        CMonitorTopology::MonitorData *this,
        struct tagRECT *__return_ptr retstr,
        const struct tagWND *a3)
{
  __m128i v4; // xmm0
  struct tagRECT *result; // rax
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = *CalculateLogicalMonitorRect(
          &v6,
          (__m128i *)((char *)this + 8),
          *((_WORD *)this + 20),
          (*(_DWORD *)(*((_QWORD *)a3 + 5) + 288LL) >> 8) & 0x1FF,
          *((_WORD *)this + 34));
  result = retstr;
  *retstr = (struct tagRECT)v4;
  return result;
}
