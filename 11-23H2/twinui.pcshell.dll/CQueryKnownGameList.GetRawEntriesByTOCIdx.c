/*
 * XREFs of ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetRawEntriesByTOCIdx(
        _RTL_CRITICAL_SECTION *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rbp
  int v9; // eax
  unsigned int LastError; // ebx
  bool v11; // cf
  const char *v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+38h] [rbp-50h]
  _BYTE v19[8]; // [rsp+40h] [rbp-48h] BYREF
  LONG lDistanceToMove; // [rsp+48h] [rbp-40h]
  unsigned int v21; // [rsp+4Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !a3 )
  {
    v14 = 568LL;
LABEL_16:
    LastError = -2147467261;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( !a4 )
  {
    v14 = 569LL;
    goto LABEL_16;
  }
  if ( a2 >= LODWORD(this[20].DebugInfo) )
  {
    LastError = -2147483637;
    v14 = 571LL;
    goto LABEL_18;
  }
  v8 = this + 19;
  EnterCriticalSection(this + 19);
  v18 = v8;
  v9 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, _QWORD, _BYTE *))&this->DebugInfo[1].Flags)(this, a2, v19);
  LastError = v9;
  if ( v9 < 0 )
  {
    v15 = (unsigned int)v9;
    v16 = 577LL;
  }
  else
  {
    v11 = *a4 < v21;
    *a4 = v21;
    if ( v11 )
    {
      LastError = -2147024774;
      goto LABEL_7;
    }
    if ( SetFilePointer(this->LockSemaphore, lDistanceToMove, 0LL, 0) == -1 )
    {
      LastError = -2147418113;
      v16 = 587LL;
    }
    else
    {
      if ( !ReadFile(this->LockSemaphore, a3, *a4, &NumberOfBytesRead, 0LL) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x24D,
                      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      v13);
        goto LABEL_7;
      }
      if ( NumberOfBytesRead == *a4 )
      {
        LastError = 0;
        goto LABEL_7;
      }
      LastError = -2147024883;
      v16 = 590LL;
    }
    v15 = LastError;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)v15);
LABEL_7:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return LastError;
}
