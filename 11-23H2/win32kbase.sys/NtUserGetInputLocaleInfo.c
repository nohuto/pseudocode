/*
 * XREFs of NtUserGetInputLocaleInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     HKLtoPKLq
 *     memset
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInputLocaleInfo(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // r8
  _DWORD *v7; // rax
  ULONG64 v8; // rcx
  _OWORD v10[4]; // [rsp+50h] [rbp-58h] BYREF

  memset(v10, 0, sizeof(v10));
  v4 = PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  v5 = 0;
  if ( a1 )
  {
    v6 = HKLtoPKLq(v4, a1);
  }
  else
  {
    v6 = *(_QWORD *)(v4 + 448);
  }
  if ( v6 )
  {
    v7 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v7 = (_DWORD *)MmUserProbeAddress;
    }
    if ( *v7 == 64 )
    {
      LODWORD(v10[0]) = 64;
      *((_QWORD *)&v10[0] + 1) = *(_QWORD *)(v6 + 40);
      LODWORD(v10[1]) = *(_DWORD *)(v6 + 112);
      DWORD1(v10[1]) = *(unsigned __int16 *)(v6 + 72);
      *((_QWORD *)&v10[1] + 1) = *(_QWORD *)(v6 + 64);
      RtlStringCchCopyNW((char *)&v10[2], 16LL, (char *)(v6 + 124), 0x10uLL);
      DWORD1(v10[0]) = 0;
      v8 = MmUserProbeAddress;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_OWORD *)MmUserProbeAddress;
      }
      *a2 = v10[0];
      a2[1] = v10[1];
      a2[2] = v10[2];
      a2[3] = v10[3];
      v5 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCrit(v8);
  return v5;
}
