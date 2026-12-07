/*
 * XREFs of ?ResetEndpoint@CVADServer@@UEAAJ_K@Z
 * Callers:
 *     AudioServerResetEndpoint
 * Callees:
 *     ?ResetEndpoint@CAudioStream@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateStreamHandle@CVADServer@@IEAAJ_K@Z
 */

__int64 __fastcall CVADServer::ResetEndpoint(CVADServer *this, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rdx
  int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // edi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  if ( !*((_DWORD *)this + 40) )
  {
    v5 = 1860LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x88890001LL);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 2290679809LL;
  }
  if ( !*((_QWORD *)this + 18) )
  {
    v5 = 1861LL;
    goto LABEL_5;
  }
  v7 = CVADServer::ValidateStreamHandle(this, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = CAudioStream::ResetEndpoint(*((CAudioStream **)this + 21));
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1865LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_10;
    }
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
  else
  {
    v9 = -2005139336;
    if ( v7 == -2005139336 )
    {
LABEL_10:
      if ( v2 )
      {
        LeaveCriticalSection(v2);
      }
      return v9;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1862LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v7);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v8;
  }
}
