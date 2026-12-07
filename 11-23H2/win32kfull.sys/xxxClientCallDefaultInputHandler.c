/*
 * XREFs of xxxClientCallDefaultInputHandler
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 */

__int64 __fastcall xxxClientCallDefaultInputHandler(const struct tagMSG *a1, __int64 a2, __int64 a3)
{
  const struct tagMSG *v3; // rbx
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 result; // rax
  HWND hwnd; // [rsp+38h] [rbp-40h] BYREF
  UINT message; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+44h] [rbp-34h]
  WPARAM wParam; // [rsp+48h] [rbp-30h]
  LPARAM lParam; // [rsp+50h] [rbp-28h]
  DWORD time; // [rsp+58h] [rbp-20h]
  POINT pt; // [rsp+5Ch] [rbp-1Ch]
  int v14; // [rsp+64h] [rbp-14h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  int v16; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp+18h] BYREF

  v3 = a1;
  v17 = 0LL;
  v16 = 0;
  v9 = 0;
  v14 = 0;
  InputTraceLogging::Delivery::CallDefaultInputHandler(a1, a2, a3);
  hwnd = v3->hwnd;
  message = v3->message;
  wParam = v3->wParam;
  lParam = v3->lParam;
  time = v3->time;
  pt = v3->pt;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v15, v4);
  EtwTraceBeginCallback(116LL);
  LODWORD(v3) = KeUserModeCallback(116LL, (__int64)&hwnd, 48LL, (__int64)&v17, (__int64)&v16);
  EtwTraceEndCallback(116LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v15);
  if ( (int)v3 < 0 || v16 != 24 )
  {
    return 0LL;
  }
  v5 = (__int64 *)v17;
  if ( v17 + 8 < v17 || v17 + 8 > MmUserProbeAddress )
  {
    v5 = (__int64 *)MmUserProbeAddress;
  }
  result = *v5;
  v15 = *v5;
  return result;
}
