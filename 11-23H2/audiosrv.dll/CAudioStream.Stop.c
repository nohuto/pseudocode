/*
 * XREFs of ?Stop@CAudioStream@@QEAAJXZ
 * Callers:
 *     ?StopStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioStream::Stop(CAudioStream *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 72);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    if ( v3 >= 0 )
    {
LABEL_3:
      *((_BYTE *)this + 256) = 0;
      return 0LL;
    }
    v5 = 345LL;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 48LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 6));
    v3 = v6;
    if ( v6 >= 0 || v6 == -2147023174 || v6 == -2147023170 )
    {
      goto LABEL_3;
    }
    v5 = 353LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
