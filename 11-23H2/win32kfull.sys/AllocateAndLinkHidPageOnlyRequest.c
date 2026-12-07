/*
 * XREFs of ?AllocateAndLinkHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

struct tagHID_PAGEONLY_REQUEST *__fastcall AllocateAndLinkHidPageOnlyRequest(__int16 a1)
{
  struct tagHID_PAGEONLY_REQUEST *result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct tagHID_PAGEONLY_REQUEST *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx

  result = (struct tagHID_PAGEONLY_REQUEST *)Win32AllocPoolZInit(24LL, 1919447893LL);
  v6 = result;
  if ( result )
  {
    *((_WORD *)result + 8) = a1;
    v7 = SGDGetUserSessionState(v4, v3, v5) + 400;
    v8 = *(_QWORD *)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v6 + 1) = v7;
    *(_QWORD *)v6 = v8;
    *(_QWORD *)(v8 + 8) = v6;
    *(_QWORD *)v7 = v6;
    return v6;
  }
  return result;
}
