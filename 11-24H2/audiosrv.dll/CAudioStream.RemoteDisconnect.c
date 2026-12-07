/*
 * XREFs of ?RemoteDisconnect@CAudioStream@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioStream::RemoteDisconnect(HANDLE *this)
{
  int v3; // eax
  unsigned int v4; // edi
  HANDLE v5; // rax
  DWORD v6; // edi
  HANDLE v7; // rcx
  DWORD v8; // eax
  const char *v9; // rax
  HANDLE Handles; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
          this + 50,
          0x3E8u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1243LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  (*((void (__fastcall **)(char *))*(this - 1) + 8))((char *)this - 8);
  if ( this[7] )
  {
    v3 = (*((__int64 (__fastcall **)(HANDLE *))*this + 22))(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1255LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v5 = this[49];
    v6 = 1;
    v7 = this[8];
    v11 = 0LL;
    Handles = v5;
    if ( (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v7 + 176LL))(v7) )
    {
      v11 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)this[8] + 176LL))(this[8]);
      v6 = 2;
    }
    v8 = WaitForMultipleObjects(v6, &Handles, 0, 0x3E8u);
    if ( v8 == -1 || v8 == 258 )
    {
      v9 = (const char *)(*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)this[8] + 72LL))(this[8]);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        1274LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)0x80004005LL,
        (unsigned __int64)"Application Id: %ws",
        v9);
      return 2147500037LL;
    }
  }
  return 0LL;
}
