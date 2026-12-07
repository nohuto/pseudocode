/*
 * XREFs of PbmPlayToStreamStateChanged
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 */

__int64 __fastcall PbmPlayToStreamStateChanged(void *a1, int a2)
{
  unsigned int v3; // ebx
  int Process; // eax
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h]
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  _QWORD *v12; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  struct CProcess *v14; // [rsp+90h] [rbp+20h] BYREF

  if ( a2 > 1 )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      493LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\playbackmanagerrpc.cpp",
      (const char *)0x80070057LL);
    return v3;
  }
  if ( g_ApplicationManager )
  {
    v14 = 0LL;
    Process = CApplicationManager::RpcGetProcess(g_ApplicationManager, a1, &v14);
    v3 = Process;
    if ( Process < 0 )
    {
      v6 = 498LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\playbackmanagerrpc.cpp",
        (const char *)(unsigned int)Process);
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v14);
      return v3;
    }
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::com_ptr_t<CProcess,wil::err_returncode_policy>(
      &v8,
      (__int64 *)&v14);
    v9 = a2;
    v10[0] = off_18004EE40;
    v7 = v8;
    v8 = 0LL;
    v10[1] = v7;
    v12 = v10;
    v11 = a2;
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>(&v8);
    Process = QueueGenericWorkItem((__int64)v10);
    v3 = Process;
    if ( Process < 0 )
    {
      v6 = 503LL;
      goto LABEL_9;
    }
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v14);
  }
  return 0LL;
}
