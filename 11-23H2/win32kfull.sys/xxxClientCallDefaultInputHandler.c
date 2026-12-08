/*
 * XREFs of xxxClientCallDefaultInputHandler
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 */

__int64 __fastcall xxxClientCallDefaultInputHandler(const struct tagMSG *a1)
{
  const struct tagMSG *v1; // rbx
  __int64 *v2; // rcx
  __int64 result; // rax
  HWND hwnd; // [rsp+38h] [rbp-40h] BYREF
  UINT message; // [rsp+40h] [rbp-38h]
  int v6; // [rsp+44h] [rbp-34h]
  WPARAM wParam; // [rsp+48h] [rbp-30h]
  LPARAM lParam; // [rsp+50h] [rbp-28h]
  DWORD time; // [rsp+58h] [rbp-20h]
  POINT pt; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+64h] [rbp-14h]
  __int64 v12; // [rsp+80h] [rbp+8h] BYREF
  int v13; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  v1 = a1;
  v14 = 0LL;
  v13 = 0;
  v6 = 0;
  v11 = 0;
  InputTraceLogging::Delivery::CallDefaultInputHandler(a1);
  hwnd = v1->hwnd;
  message = v1->message;
  wParam = v1->wParam;
  lParam = v1->lParam;
  time = v1->time;
  pt = v1->pt;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v12);
  EtwTraceBeginCallback(116LL);
  LODWORD(v1) = KeUserModeCallback(116LL, (__int64)&hwnd, 48LL, (__int64)&v14, (__int64)&v13);
  EtwTraceEndCallback(116LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v12);
  if ( (int)v1 < 0 || v13 != 24 )
  {
    return 0LL;
  }
  v2 = (__int64 *)v14;
  if ( v14 + 8 < v14 || v14 + 8 > MmUserProbeAddress )
  {
    v2 = (__int64 *)MmUserProbeAddress;
  }
  result = *v2;
  v12 = *v2;
  return result;
}
