/*
 * XREFs of NtUserGetUniformSpaceMapping
 * Callers:
 *     <none>
 * Callees:
 *     DrvIsUniformSpaceMapping
 *     HMValidateSharedHandle
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetUniformSpaceMapping(int a1, _OWORD *a2)
{
  int v4; // edi
  __int64 v5; // rax
  ULONG64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // r14d
  __int128 *v11; // rax
  __int64 v12; // rdx
  _BYTE *v13; // rdx
  __int128 v14; // [rsp+38h] [rbp-20h]

  v14 = 0LL;
  v4 = 0;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  v5 = HMValidateSharedHandle(a1);
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 88);
    if ( v7 )
    {
      v8 = *((_QWORD *)gpDispInfo + 2);
      v9 = 0;
      if ( (unsigned int)DrvIsUniformSpaceMapping(v8) )
      {
        v6 = *(unsigned int *)(v8 + 20);
        if ( (_DWORD)v6 )
        {
          v11 = (__int128 *)(v8 + 76);
          v12 = (unsigned int)v6;
          do
          {
            if ( *(_QWORD *)((char *)v11 - 36) == v7 )
            {
              v14 = *v11;
              v9 = 1;
            }
            v11 = (__int128 *)((char *)v11 + 56);
            --v12;
          }
          while ( v12 );
        }
      }
      if ( v9 )
      {
        v4 = 1;
        v6 = MmUserProbeAddress;
        v13 = a2;
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          v13 = (_BYTE *)MmUserProbeAddress;
        }
        *v13 = *v13;
        v13[15] = v13[15];
        *a2 = v14;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v6);
  return v4;
}
