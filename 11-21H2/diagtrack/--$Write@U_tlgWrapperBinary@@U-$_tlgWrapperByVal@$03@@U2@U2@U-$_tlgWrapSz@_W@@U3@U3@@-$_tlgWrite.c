/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@55@Z @ 0x1800029C8
 * Callers:
 *     _lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4_::operator() @ 0x180133578 (_lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR **a11)
{
  __int64 v11; // rcx
  const WCHAR *v13; // r8
  __int64 v14; // rax
  int v15; // edx
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  int v20; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-A9h] BYREF
  void *UserData; // [rsp+50h] [rbp-91h] BYREF
  int v24; // [rsp+58h] [rbp-89h]
  int v25; // [rsp+5Ch] [rbp-85h]
  unsigned __int8 *v26; // [rsp+60h] [rbp-81h]
  int v27; // [rsp+68h] [rbp-79h]
  int v28; // [rsp+6Ch] [rbp-75h]
  _DWORD *v29; // [rsp+70h] [rbp-71h]
  __int64 v30; // [rsp+78h] [rbp-69h]
  __int64 v31; // [rsp+80h] [rbp-61h]
  _DWORD v32[2]; // [rsp+88h] [rbp-59h] BYREF
  __int64 v33; // [rsp+90h] [rbp-51h]
  __int64 v34; // [rsp+98h] [rbp-49h]
  __int64 v35; // [rsp+A0h] [rbp-41h]
  __int64 v36; // [rsp+A8h] [rbp-39h]
  __int64 v37; // [rsp+B0h] [rbp-31h]
  __int64 v38; // [rsp+B8h] [rbp-29h]
  const WCHAR *v39; // [rsp+C0h] [rbp-21h]
  int v40; // [rsp+C8h] [rbp-19h]
  int v41; // [rsp+CCh] [rbp-15h]
  const WCHAR *v42; // [rsp+D0h] [rbp-11h]
  int v43; // [rsp+D8h] [rbp-9h]
  int v44; // [rsp+DCh] [rbp-5h]
  const WCHAR *v45; // [rsp+E0h] [rbp-1h]
  int v46; // [rsp+E8h] [rbp+7h]
  int v47; // [rsp+ECh] [rbp+Bh]

  v11 = -1LL;
  v13 = *a11;
  if ( *a11 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &LocaleName;
    v15 = 2;
  }
  v46 = v15;
  v45 = v13;
  v47 = 0;
  v16 = *a10;
  if ( *a10 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &LocaleName;
    v18 = 2;
  }
  v42 = v16;
  v43 = v18;
  v44 = 0;
  v19 = *a9;
  if ( *a9 )
  {
    do
      ++v11;
    while ( v19[v11] );
    v20 = 2 * v11 + 2;
  }
  else
  {
    v19 = &LocaleName;
    v20 = 2;
  }
  v40 = v20;
  v37 = a8;
  v35 = a7;
  v33 = a6;
  v29 = v32;
  v31 = *a5;
  v32[0] = *((unsigned __int16 *)a5 + 4);
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v39 = v19;
  v41 = 0;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = off_1803FB278;
  v38 = 4LL;
  v36 = 4LL;
  v34 = 4LL;
  v30 = 2LL;
  v32[1] = 0;
  v24 = *(unsigned __int16 *)off_1803FB278;
  v27 = *(unsigned __int16 *)(a2 + 11);
  v26 = a2 + 11;
  v25 = 2;
  v28 = 1;
  return EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
