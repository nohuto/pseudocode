/*
 * XREFs of AudioServerPopulateAudioHistoryForStream
 * Callers:
 *     <none>
 * Callees:
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?PopulateAudioHistoryForStream@CVADServer@@UEAAJ_J00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerPopulateAudioHistoryForStream(CVADServer *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  GUID v11; // [rsp+20h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)&v11, (char *)this);
  v8 = CVADServer::PopulateAudioHistoryForStream(this, *(_QWORD *)(a2 + 552), a3, a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4718LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v8);
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v11);
    return v9;
  }
}
